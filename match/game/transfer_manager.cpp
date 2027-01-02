// transfer_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008bb2a0 exact
s32 compare_by_name_transfer_manager(s32 first, s32 second)
{
    char out[200];
    char out_2[200];
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(person, out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, out, 200, 3);
    return compare_text_folded(out_2, out, 1, 0);
}

// fn_008bb340 exact
s32 compare_by_player_text(s32 first, s32 second)
{
    char out_text[200];
    char out[200];
    char out_text_2[200];
    char out_2[200];
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_player_position(person->player, out_text, 200, 4);
    format_player_position(((Person *)*(s32 *)second)->player, out_text_2, 200, 4);
    s32 difference = compare_text_folded(out_text, out_text_2, 1, 0);
    if (difference == 0) {
        name_person = (Person *)*(s32 *)first;
        if (name_person == 0) {
            return 1;
        }
        if (*(s32 *)second == 0) {
            return -1;
        }
        format_person_name(name_person, out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, out, 200, 3);
        s32 result = compare_text_folded(out_2, out, 1, 0);
        return result;
    }
    return difference;
}

// fn_008bb460 exact
s32 compare_by_value_transfer_manager(s32 first, s32 second)
{
    char out[200];
    char out_2[200];
    Person *other;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    other = (Person *)*(s32 *)second;
    if (other == 0) {
        return -1;
    }
    s32 difference = person->value - other->value;
    if (difference == 0) {
        format_person_name(person, out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, out, 200, 3);
        s32 result = compare_text_folded(out_2, out, 1, 0);
        return result;
    }
    return difference;
}

// fn_008bb510 plays
#pragma pack(1)

s32 compare_by_intensity_rating(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *other;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    if (*(s32 *)first == 0) {
        return 1;
    }
    other = (Person *)*(s32 *)second;
    if (other == 0) {
        return -1;
    }
    s8 first_rating = get_player_attribute((Person *)*(s32 *)first, training_schedule->sort_attribute_id);
    s8 difference = get_player_attribute(other, training_schedule->sort_attribute_id) - first_rating;
    if (difference != 0) {
        return difference;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(person, frame.out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}

// fn_008bb620 exact
s32 compare_by_age_transfer_manager(s32 first, s32 second)
{
    char out[200];
    char out_2[200];
    Person *person;
    Person *other;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    other = (Person *)*(s32 *)second;
    if (other == 0) {
        return -1;
    }
    s32 difference = *(s8 *)&other->age - *(s8 *)&person->age;
    if (difference == 0) {
        format_person_name(person, out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, out, 200, 3);
        s32 result = compare_text_folded(out_2, out, 1, 0);
        return result;
    }
    return difference;
}

// fn_008bb6d0 plays
#pragma pack(1)

s32 compare_by_player_stat(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_stat = ((PlayerStats *)player_stats)->get_recent_form_rating(person->player);
    s32 difference = ((PlayerStats *)player_stats)->get_recent_form_rating(((Person *)*(s32 *)second)->player) - first_stat;
    if (difference == 0) {
        name_person = (Person *)*(s32 *)first;
        if (name_person == 0) {
            return 1;
        }
        if (*(s32 *)second == 0) {
            return -1;
        }
        format_person_name(name_person, frame.out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
        return compare_text_folded(frame.out_2, frame.out, 1, 0);
    }
    return difference;
}

// fn_008bb7d0 plays
#pragma pack(1)
struct T {
    s8 get_player_morale(s32);  // fn_004cc2d0
};

s32 compare_by_contract_status_transfer_manager(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_status = ((T *)contract_manager_2)->get_player_morale((s32)person);
    s32 difference = ((T *)contract_manager_2)->get_player_morale(*(s32 *)second) - first_status;
    if (difference == 0) {
        name_person = (Person *)*(s32 *)first;
        if (name_person == 0) {
            return 1;
        }
        if (*(s32 *)second == 0) {
            return -1;
        }
        format_person_name(name_person, frame.out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
        return compare_text_folded(frame.out_2, frame.out, 1, 0);
    }
    return difference;
}

// fn_008bb8d0 plays
struct T {
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
#pragma pack(1)

s32 compare_by_injury_transfer_manager(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_state = injury_manager->get_injury_state(person);
    s32 difference = first_state - ((T *)injury_manager)->get_injury_state(*(s32 *)second);
    if (difference != 0) {
        return difference;
    }
    s16 second_days = injury_manager->get_match_fitness((Person *)(*(s32 *)second), 1);
    s32 days_difference = second_days - ((T *)injury_manager)->get_match_fitness(*(s32 *)first, 1);
    if (days_difference != 0) {
        return days_difference;
    }
    name_person = (Person *)*(s32 *)first;
    if (name_person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(name_person, frame.out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}

// fn_008bba10 exact
TransferManager2 *TransferManager2::construct_schedule_header()
{
    TransferManager2 *self = this;
    self->field_0 = 0x1011;
    self->field_4 = 0xff;
    self->field_5 = 0;
    self->field_9 = 0;
    self->field_d = 0x21;
    return self;
}

// fn_008bba30 plays
struct ListObject { u8 body[0xe]; ListObject(); ~ListObject(); };  // fn_0068d020_0068d040
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
struct fn_00839a80 { u8 body[0xe0]; fn_00839a80(s32); };
#pragma pack(push, 1)
struct TransferManagerObject {  // fn_008bba30
    u8 gap_0[0x18];
    ListObject m_18[150];
    u8 gap_84c[0x1];
    Date m_84d;
    u8 gap_855[0x1d];
    List m_872;
    u8 gap_880[0xac];
    List m_92c;
    TransferManagerObject(s32);
};
#pragma pack(pop)
#pragma pack(1)
void before() {}

TransferManagerObject::TransferManagerObject(s32 file)
{
    struct Frame {
        u8 unused[4];
        char file_type[256];
        char file_name[256];
        char text[200];
        char out[260];
        char search[276];
        u8 unused_2[12];
    } frame;
    TransferManager *self = (TransferManager *)this;
    char unused_4[12];
    ShortlistManager *shortlists;
    char *club_data;
    char *player_data;
    s32 text_offset;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)frame.text) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)frame.text != 0) {
                drive = (u32)frame.text;
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text(frame.out, cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file(frame.out, (FileSearch *)(u32)frame.search, 0) != 0) {
                            close_file_search((u32)frame.search);
                        } else {

                            self->offer_records = 0;
                            self->offer_count = 0;
                            self->offer_total = 0;
                            self->offers = 0;
                            self->record_count = 0;
                            self->offer_slot_count = 0;
                            self->past_transfers = 0;
                            self->past_transfer_count = 0;
                            self->past_transfer_capacity = 0;
                            self->next_sale_clauses = 0;
                            self->next_sale_clause_count = 0;
                            self->next_sale_clause_capacity = 0;
                            self->appearance_clauses = 0;
                            self->appearance_clause_count = 0;
                            self->appearance_clause_capacity = 0;
                            self->bonus_clauses = 0;
                            self->bonus_clause_count = 0;
                            self->bonus_clause_capacity = 0;
                            self->future_transfers = 0;
                            self->future_transfer_count = 0;
                            self->future_transfer_capacity = 0;
                            self->work_permits = 0;
                            self->work_permit_count = 0;
                            self->work_permit_capacity = 0;
                            self->rival_list = 0;
                            self->schedule_day_slot = 0;
                            ((ClubRecords2 *)&self->schedule_base_date)->copy_date((Date *)(u32)&Date(0, 0));
                            self->schedule_time_of_day = 0;
                            self->setup_transfer_rules();
                            player_data = (char *)allocate_zeroed(person_count, 8);
                            self->person_flags = (PersonTransferState *)player_data;
                            if (player_data == 0) {
                                split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 163, transfer_manager_constructor_text_staff);
                            } else {
                                club_data = (char *)allocate_zeroed(club_count, 16);
                                self->club_transfer_table = club_data;
                                if (club_data == 0) {
                                    split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 171, transfer_manager_constructor_text_clubs);
                                } else {
                                    self->first_free_offer = (Person *)-1;
                                    if (file != 0 && self->load_transfers((char *)file) != 0) {
                                        return;
                                    }
                                    shortlists = (ShortlistManager *)new fn_00839a80(0);
                                    self->player_search = shortlists;
                                    if (shortlists == 0) {
                                        split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 192, transfer_manager_constructor_text_shortlists);
                                    } else {
                                        self->build_work_permits();
                                        return;
                                    }
                                }
                            }
                            format_text(message_title, error_title_2);
                            format_text(message_body, error_message_format, message_text);
                            show_message(message_title, message_body, 0);
                            return;
                        }
                    }
                    offset += 4;
                    text_offset = offset;
                    drive = (u32)frame.text + text_offset;
                } while (*(s8 *)((u32)frame.text + text_offset) != 0);
            }
        }
        format_text(frame.file_type, insert_cd_title);
        format_text(frame.file_name, insert_cd_message);
        show_message(frame.file_type, frame.file_name, 1);
    }

}

// fn_008bbe20 exact
struct Eache_fn_0068d040 { u8 body[0xe]; ~Eache_fn_0068d040(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct TransferManagerBase {  // fn_008bbe20
    u8 gap_0[0x18];
    Eache_fn_0068d040 m_18[150];
    u8 gap_84c[0x1];
    Blank m_84d;
    u8 gap_84e[0x24];
    List m_872;
    u8 gap_880[0xac];
    List m_92c;
    ~TransferManagerBase();
};
#pragma pack(pop)
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};

TransferManagerBase::~TransferManagerBase()
{
    TransferManager *self = (TransferManager *)this;
    u8 frame[4];
    char *work_permits;
    char **entry;
    char *future_transfers;
    char *bonus_clauses;
    char *appearance_clauses;
    char *next_sale_clauses;
    char *text;
    char *person_flags;
    ShortlistManager *player_search;
    char *past_transfers;
    char *other_offer;
    char *offer;
    if (self->offer_records != 0) {
        for (s32 i = 0; i < self->offer_total; i++) {
            offer = (char *)((s32 *)self->offer_records)[i];
            if (offer != 0) {
                ((T *)offer)->destroy_transfer_offer();
                delete_object((s32)offer);
            }
        }
        free_memory((s32)self->offer_records);
    }
    if (self->offers != 0) {
        for (s32 j = 0; j < self->offer_slot_count; j++) {
            other_offer = (char *)((s32 *)self->offers)[j];
            if (other_offer != 0) {
                ((T *)other_offer)->destroy_transfer_offer();
                delete_object((s32)other_offer);
            }
        }
        free_memory(self->offers);
    }
    past_transfers = self->past_transfers;
    if (past_transfers != 0) {
        free_memory((s32)past_transfers);
    }
    player_search = self->player_search;
    if (player_search != 0) {
        player_search->free_tables();
        delete_object((s32)player_search);
    }
    person_flags = (char *)self->person_flags;
    if (person_flags != 0) {
        free_memory((s32)person_flags);
    }
    text = self->club_transfer_table;
    if (text != 0) {
        free_memory((s32)text);
    }
    next_sale_clauses = self->next_sale_clauses;
    if (next_sale_clauses != 0) {
        free_memory((s32)next_sale_clauses);
    }
    appearance_clauses = self->appearance_clauses;
    if (appearance_clauses != 0) {
        free_memory((s32)appearance_clauses);
    }
    bonus_clauses = self->bonus_clauses;
    if (bonus_clauses != 0) {
        free_memory((s32)bonus_clauses);
    }
    future_transfers = self->future_transfers;
    if (future_transfers != 0) {
        free_memory((s32)future_transfers);
    }
    entry = (char **)((s32)self + 2220);
    for (s32 left = 28; left != 0; left--) {
        TransferOffer *list = (TransferOffer *)(s32)*entry;
        if (list != 0) {
            list->destroy_transfer_rules();
            delete_object((s32)list);
        }
        entry++;
    }
    s32 rule_dates = self->rule_dates;
    if (rule_dates != 0) {
        free_memory(rule_dates);
    }
    work_permits = (char *)self->work_permits;
    if (work_permits != 0) {
        free_memory((s32)work_permits);
    }
    s32 rival_list = (s32)self->rival_list;
    if (rival_list != 0) {
        ((CompScreens *)rival_list)->delete_all_items();
        delete_object(rival_list);
    }
}

// fn_008bc020 exact
extern "C" s32 abs(s32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct fn_00839a80 { u8 body[0xe0]; fn_00839a80(s32); };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {

};

u32 TransferManager::load_transfers(char *path)
{
    TransferManager *self = this;
    char *result;
    char frame__276[8];
    char frame__216[16];
    u8 rec[12];
    s16 frame__0;
    s32 result_2;
    s32 i;
    char *allocate_2;
    s32 permit_count;
    s32 out;
    s32 j;
    char *allocate_3;
    s32 bonus_count;
    s32 out_2;
    char *allocate_4;
    s32 appearance_count;
    s32 out_3;
    char *allocate_5;
    s32 sale_count;
    s32 out_4;
    s32 m;
    char *allocate_6;
    s32 future_count;
    s32 out_5;
    char *allocate_7;
    s32 past_count;
    s32 out_6;
    ShortlistManager *shortlist_manager;
    s32 slot_offset;
    s16 count;
    s16 n;
    s32 out_7;
    s32 index;
    TransferOffer *transfer_offer;
    char *offers_buffer;
    s32 entry_count;
    s32 out_8;
    s32 total_ptr;
    s32 i_2;
    TransferOffer *offer;
    char *offers;
    s32 count_2;
    s32 count_ptr;
    Search search;
    if (path == 0) {
        return 0;
    }
    result = open_zip_entry(path, load_transfers_text_1, 0, 22, 4);
    if (result == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(transfer_manager_source, 0, 0, file_type, file_name);
            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 355, load_transfers_text_2);
        }
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    } else {
        count_ptr = (s32)&self->offer_total;
        if (read_buffered((char *)count_ptr, 4, 1, (ZipArchive *)result) != 1) {
            {
                char file_name[256];
                char file_type[256];
                split_path(transfer_manager_source, 0, 0, file_type, file_name);
                print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 362, load_transfers_text_3);
            }
            format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
        } else {
            total_ptr = (s32)&self->offer_count;
            if (read_buffered((char *)total_ptr, 4, 1, (ZipArchive *)result) != 1) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 370, load_transfers_text_4);
                }
                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
            } else {
                count_2 = *(s32 *)count_ptr;
                if (count_2 != 0) {
                    offers = (char *)allocate_zeroed(count_2, 4);
                    self->offer_records = offers;
                    if (offers == 0) {
                        {
                            char file_name[256];
                            char file_type[256];
                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 382, load_transfers_text_5);
                        }
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                        close_buffered_file((u32)&result);
                        return 0;
                    again:;
                        for (i_2 = 0; i_2 < *(s32 *)total_ptr; i_2++) {
                            offer = (TransferOffer *)new fn_008e5680();
                            if (offer == 0) {
                                {
                                    char file_name[256];
                                    char file_type[256];
                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 395, load_transfers_text_6);
                                }
                                format_text(message_title, error_title_2);
                                format_text(message_body, error_message_format, message_text);
                                show_message(message_title, message_body, 0);
                                break;
                            }
                            offer->load(result, self->offer_records);
                            ((s32 *)self->offer_records)[(s32)offer->offer_id] = (s32)offer;
                        }
                        out_8 = (s32)&self->offer_slot_count;
                        if (read_buffered((char *)out_8, 4, 1, (ZipArchive *)result) != 1) {
                            {
                                char file_name[256];
                                char file_type[256];
                                split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 408, load_transfers_text_7);
                            }
                            format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
                        } else {
                            out_7 = (s32)&self->record_count;
                            if (read_buffered((char *)out_7, 4, 1, (ZipArchive *)result) != 1) {
                                {
                                    char file_name[256];
                                    char file_type[256];
                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 416, load_transfers_text_8);
                                }
                                format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
                            } else {
                                entry_count = *(s32 *)out_8;
                                if (entry_count != 0) {
                                    offers_buffer = (char *)allocate_zeroed(entry_count, 4);
                                    self->offers = (s32)offers_buffer;
                                    if (offers_buffer == 0) {
                                        {
                                            char file_name[256];
                                            char file_type[256];
                                            split_path(transfer_manager_source, offers_buffer, offers_buffer, file_type, file_name);
                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 428, load_transfers_text_9);
                                        }
                                        { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                    }
                                }
                                for (index = 0; index < *(s32 *)out_7; index++) {
                                    transfer_offer = (TransferOffer *)new fn_008e5680();
                                    if (transfer_offer == 0) {
                                        {
                                            char file_name[256];
                                            char file_type[256];
                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 441, load_transfers_text_10);
                                        }
                                        format_text(message_title, error_title_2);
                                        format_text(message_body, error_message_format, message_text);
                                        show_message(message_title, message_body, 0);
                                        break;
                                    }
                                    transfer_offer->load(result, 0);
                                    { s32 k = ((TransferOffer *)((s32 *)self->offer_records)[(s32)transfer_offer->offer_id])->slot_index; ((s32 *)self->offers)[k] = (s32)transfer_offer; }
                                }
                                slot_offset = 0;
                                while (slot_offset < 150) {
                                    count = 0;
                                    while (count < 3) {
                                        T *x = (T *)((s32)self + (slot_offset + count) * 14 + 24);
                                        if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)result) != 1) {
                                            {
                                                char file_name[256];
                                                char file_type[256];
                                                split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 469, load_transfers_text_11);
                                            }
                                            { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                        }
                                        for (n = 0; n < frame__0; n++) {
                                            s32 frame__2;
                                            read_buffered((char *)&frame__2, 4, 1, (ZipArchive *)result);
                                            ((LinkedList *)x)->append_item((u32)&frame__2, 4);
                                        }
                                        count++;
                                    }
                                    slot_offset += 3;
                                }
                                if (read_buffered((char *)&self->schedule_day_slot, 1, 1, (ZipArchive *)result) != 1) {
                                    {
                                        char file_name[256];
                                        char file_type[256];
                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 489, load_transfers_text_12);
                                    }
                                    format_text(message_title, load_error_title);
                                    format_text(message_body, load_error_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    close_buffered_file((u32)&result);
                                    result_2 = 0;
                                    return result_2;
                                }
                                if (read_buffered((char *)&self->schedule_base_date, 8, 1, (ZipArchive *)result) != 1) {
                                    {
                                        char file_name[256];
                                        char file_type[256];
                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 497, load_transfers_text_13);
                                    }
                                    format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
                                } else {
                                    if (read_buffered((char *)&self->schedule_time_of_day, 1, 1, (ZipArchive *)result) != 1) {
                                        {
                                            char file_name[256];
                                            char file_type[256];
                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 505, load_transfers_text_14);
                                        }
                                        { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                    }
                                    shortlist_manager = (ShortlistManager *)new fn_00839a80((s32)result);
                                    self->player_search = shortlist_manager;
                                    if (shortlist_manager == 0) {
                                        {
                                            char file_name[256];
                                            char file_type[256];
                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 514, load_transfers_text_15);
                                        }
                                        format_text(message_title, load_error_title);
                                        format_text(message_body, load_error_format, message_text);
                                        show_message(message_title, message_body, 0);
                                        close_buffered_file((u32)&result);
                                        result_2 = 0;
                                        return result_2;
                                    }
                                    if (read_buffered((char *)&self->field_85a, 4, 1, (ZipArchive *)result) != 1) {
                                        {
                                            char unused_14[256];
                                            {
                                                char unused_15[256];
                                                REPORT_ERROR(transfer_manager_source, 522);
                                                close_buffered_file((u32)&result);
                                                result_2 = 0;
                                                return result_2;
                                            }
                                        }
                                    }
                                    out_6 = (s32)&self->past_transfer_capacity;
                                    if (read_buffered((char *)out_6, 4, 1, (ZipArchive *)result) != 1) {
                                        {
                                            char file_name[256];
                                            char file_type[256];
                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 530, load_transfers_text_16);
                                        }
                                        format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
                                    } else {
                                        past_count = *(s32 *)out_6;
                                        self->past_transfer_count = past_count;
                                        if (past_count != 0) {
                                            allocate_7 = (char *)allocate(past_count * 37);
                                            self->past_transfers = allocate_7;
                                            if (allocate_7 == 0) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, allocate_7, allocate_7, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 542, load_transfers_text_17);
                                                }
                                                { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                            if (read_buffered(allocate_7, 37, self->past_transfer_count, (ZipArchive *)result) != self->past_transfer_count) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 551, load_transfers_text_18);
                                                }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                        }
                                        out_5 = (s32)&self->future_transfer_capacity;
                                        if (read_buffered((char *)out_5, 4, 1, (ZipArchive *)result) != 1) {
                                            {
                                                char file_name[256];
                                                char file_type[256];
                                                split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 560, load_transfers_text_19);
                                            }
                                            format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0;
                                        } else {
                                            future_count = *(s32 *)out_5;
                                            self->future_transfer_count = future_count;
                                            if (future_count != 0) {
                                                allocate_6 = (char *)allocate(future_count * 12);
                                                self->future_transfers = allocate_6;
                                                if (allocate_6 == 0) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 572, load_transfers_text_20);
                                                    }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_6, 12, self->future_transfer_count, (ZipArchive *)result) != self->future_transfer_count) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 581, load_transfers_text_21);
                                                    }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                            }
                                            if (read_buffered((char *)self->person_flags, 8, person_count, (ZipArchive *)result) != person_count) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 590, load_transfers_text_22);
                                                }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                            if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)result) != 1) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 598, load_transfers_text_23);
                                                }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                            for (m = 0; m < frame__0; m++) {
                                                if (read_buffered((char *)&frame__216, 13, 1, (ZipArchive *)result) != 1) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 609, load_transfers_text_24);
                                                    }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                                ((LinkedList *)&self->fee_payment_list)->append_item((u32)&frame__216, 13);
                                            }
                                            out_4 = (s32)&self->next_sale_clause_capacity;
                                            if (read_buffered((char *)out_4, 4, 1, (ZipArchive *)result) != 1) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 621, load_transfers_text_25);
                                                }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                            sale_count = *(s32 *)out_4;
                                            self->next_sale_clause_count = sale_count;
                                            if (sale_count != 0) {
                                                allocate_5 = (char *)allocate(sale_count * 13);
                                                self->next_sale_clauses = allocate_5;
                                                if (allocate_5 == 0) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 634, load_transfers_text_26);
                                                    }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_5, 13, self->next_sale_clause_count, (ZipArchive *)result) != self->next_sale_clause_count) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 643, load_transfers_text_27);
                                                    }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                            }
                                            out_3 = (s32)&self->appearance_clause_capacity;
                                            if (read_buffered((char *)out_3, 4, 1, (ZipArchive *)result) != 1) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 652, load_transfers_text_28);
                                                }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                            appearance_count = *(s32 *)out_3;
                                            self->appearance_clause_count = appearance_count;
                                            if (appearance_count != 0) {
                                                allocate_4 = (char *)allocate(appearance_count * 13);
                                                self->appearance_clauses = allocate_4;
                                                if (allocate_4 == 0) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 665, load_transfers_text_29);
                                                    }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_4, 13, self->appearance_clause_count, (ZipArchive *)result) != self->appearance_clause_count) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 674, load_transfers_text_30);
                                                    }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                            }
                                            out_2 = (s32)&self->bonus_clause_capacity;
                                            if (read_buffered((char *)out_2, 4, 1, (ZipArchive *)result) != 1) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 683, load_transfers_text_31);
                                                }
                                                { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                            }
                                            bonus_count = *(s32 *)out_2;
                                            self->bonus_clause_count = bonus_count;
                                            if (bonus_count != 0) {
                                                allocate_3 = (char *)allocate(bonus_count * 13);
                                                self->bonus_clauses = allocate_3;
                                                if (allocate_3 == 0) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 696, load_transfers_text_32);
                                                    }
                                                    { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                                if (read_buffered(allocate_3, 13, self->bonus_clause_count, (ZipArchive *)result) != self->bonus_clause_count) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 705, load_transfers_text_33);
                                                    }
                                                    { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                }
                                            }
                                            if (read_buffered(self->club_transfer_table, 16, club_count, (ZipArchive *)result) != club_count) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 714, load_transfers_text_34);
                                                }
                                                format_text(message_title, load_error_title);
                                                format_text(message_body, load_error_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_buffered_file((u32)&result);
                                            } else if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)result) != 1) {
                                                {
                                                    char file_name[256];
                                                    char file_type[256];
                                                    split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                    print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 722, load_transfers_text_35);
                                                }
                                                format_text(message_title, load_error_title);
                                                format_text(message_body, load_error_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_buffered_file((u32)&result);
                                            } else {
                                                for (j = 0; j < frame__0; j++) {
                                                    if (abs(save_version) < 0x3e003) {
                                                        read_buffered((char *)rec, 4, 1, (ZipArchive *)result);
                                                        read_buffered((char *)&rec[4], 1, 1, (ZipArchive *)result);
                                                        *(s32 *)&rec[5] = -1;
                                                    } else if (read_buffered((char *)rec, 9, 1, (ZipArchive *)result) != 1) {
                                                        {
                                                            char file_name[256];
                                                            char file_type[256];
                                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 742, load_transfers_text_36);
                                                        }
                                                        format_text(message_title, load_error_title);
                                                        format_text(message_body, load_error_format, message_text);
                                                        show_message(message_title, message_body, 0);
                                                        close_buffered_file((u32)&result);
                                                        result_2 = 1;
                                                        return result_2;
                                                    }
                                                    ((LinkedList *)&self->listed_players)->append_item((u32)rec, 9);
                                                }
                                                out = (s32)&self->work_permit_capacity;
                                                if (read_buffered((char *)out, 4, 1, (ZipArchive *)result) != 1) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 754, load_transfers_text_37);
                                                    }
                                                    format_text(message_title, load_error_title);
                                                    format_text(message_body, load_error_format, message_text);
                                                    show_message(message_title, message_body, 0);
                                                    close_buffered_file((u32)&result);
                                                    return 0;
                                                }
                                                permit_count = *(s32 *)out;
                                                self->work_permit_count = permit_count;
                                                if (permit_count != 0) {
                                                    allocate_2 = (char *)allocate(permit_count * 14);
                                                    self->work_permits = (WorkPermit *)allocate_2;
                                                    if (allocate_2 == 0) {
                                                        {
                                                            char file_name[256];
                                                            char file_type[256];
                                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 767, load_transfers_text_38);
                                                        }
                                                        { format_text(message_title, error_title_2); format_text(message_body, error_message_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                    }
                                                    if (read_buffered(allocate_2, 14, self->work_permit_count, (ZipArchive *)result) != self->work_permit_count) {
                                                        {
                                                            char file_name[256];
                                                            char file_type[256];
                                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 776, load_transfers_text_39);
                                                        }
                                                        { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                    }
                                                }
                                                if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)result) != 1) {
                                                    {
                                                        char file_name[256];
                                                        char file_type[256];
                                                        split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                        print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 785, load_transfers_text_40);
                                                    }
                                                    format_text(message_title, load_error_title);
                                                    format_text(message_body, load_error_format, message_text);
                                                    show_message(message_title, message_body, 0);
                                                    close_buffered_file((u32)&result);
                                                    return 0;
                                                }
                                                if (frame__0 != 0) {
                                                    self->rival_list = (LinkedList *)new ListObject();
                                                }
                                                for (i = 0; i < frame__0; i++) {
                                                    if (read_buffered((char *)&search, 80, 1, (ZipArchive *)result) != 1) {
                                                        {
                                                            char file_name[256];
                                                            char file_type[256];
                                                            split_path(transfer_manager_source, 0, 0, file_type, file_name);
                                                            print_to_text(message_text, error_format_2, version_text(), file_type, file_name, 800, load_transfers_text_41);
                                                        }
                                                        { format_text(message_title, load_error_title); format_text(message_body, load_error_format, message_text); show_message(message_title, message_body, 0); close_buffered_file((u32)&result); return 0; }
                                                    }
                                                    self->rival_list->append_item((u32)&search, 80);
                                                }
                                                close_buffered_file((u32)&result);
                                            }
                                            ;
                                            result_2 = 1;
                                            return result_2;
                                        }
                                    }
                                }
                                format_text(message_title, load_error_title);
                                format_text(message_body, load_error_format, message_text);
                                show_message(message_title, message_body, 0);
                                close_buffered_file((u32)&result);
                                return 0;
                                format_text(message_title, error_title_2);
                                format_text(message_body, error_message_format, message_text);
                                show_message(message_title, message_body, 0);
                                close_buffered_file((u32)&result);
                                return 0;
                            }
                        }
                        format_text(message_title, load_error_title);
                        format_text(message_body, load_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        close_buffered_file((u32)&result);
                        result_2 = 0;
                        return result_2;
                        return 0;
                    }
                }
                goto again;
            }
        }
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        close_buffered_file((u32)&result);
        result_2 = 0;
    }
    return result_2;
    result_2 = 0;
    return result_2;
}

// fn_008bd4b0 plays alone
#include "game.h"
struct T {
    s64 fn_008e5b30(s32);
};
#pragma pack(1)

void TransferManager::save_transfers(char *path)
{
    struct Frame {
        s32 save_handle;
        s32 list_length;
        char file_type[256];
        char file_name_2[256];
    } frame;
    char *rival_record;
    LinkedList *rival_list;
    LinkedList *rival_list_2;
    char *listed_player_entry;
    LinkedList *listed_players_2;
    char *fee_payment_entry;
    LinkedList *payment_list;
    char *list_entry;
    LinkedList *slot_list;
    TransferOffer *offer;
    s32 *offer_entry_slot;
    TransferOffer *offer_2;
    s32 *counted_slot;
    char *save_file;
    s32 *record_slot;
    save_file = open_zip_entry(path, load_transfers_text_1, 1, 22, 4);
    frame.save_handle = (s32)save_file;
    if (save_file == 0) {
        {
            {
                split_path(transfer_manager_source, save_file, save_file, frame.file_name_2, frame.file_type);
                print_to_text(message_text, error_format_2, version_text(), frame.file_name_2, frame.file_type, 838, save_transfers_text_1);
            }
        }
        format_text(message_title, save_game_error_title);
        format_text(message_body, save_game_failed_format, message_text);
        show_message(message_title, message_body, 0);
        return;
    }
    s32 offer_total_field = (s32)&this->offer_total;
    s32 last = this->offer_total - 1;
    if (last >= 0) {
        record_slot = (s32 *)((s32)this->offer_records + last * 4);
        do {
            if (*record_slot != 0) {
                *(s32 *)offer_total_field = last + 1;
                break;
            }
            last--;
            record_slot--;
        } while (last >= 0);
    }
    if ((s32)write_buffered((char *)offer_total_field, 4, 1, (BufferedFile *)save_file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_2[256];
                split_path(transfer_manager_source, 0, 0, file_name_3, file_type_2);
                print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_2, 858, save_transfers_text_2);
            }
        }
    } else {
        s32 left = *(s32 *)offer_total_field;
        s32 offer_count_field_address = (s32)&this->offer_count;
        *(s32 *)offer_count_field_address = 0;
        if (left > 0) {
            counted_slot = (s32 *)this->offer_records;
            do {
                if (*counted_slot != 0) {
                    *(s32 *)offer_count_field_address += 1;
                }
                counted_slot++;
                left--;
            } while (left != 0);
        }
        if ((s32)write_buffered((char *)offer_count_field_address, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
            {
                char file_name_4[256];
                {
                    char file_type_3[256];
                    split_path(transfer_manager_source, 0, 0, file_name_4, file_type_3);
                    print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_3, 874, save_transfers_text_3);
                }
            }
        } else {
            for (s32 i_2 = 0; i_2 < *(s32 *)offer_total_field; i_2++) {
                offer_2 = (TransferOffer *)((s32 *)this->offer_records)[i_2];
                if (offer_2 != 0) {
                    offer_2->save((char *)frame.save_handle);
                }
            }
            s32 slot_count_field = (s32)&this->offer_slot_count;
            s32 last_used_index = this->offer_slot_count - 1;
            if (last_used_index >= 0) {
                offer_entry_slot = (s32 *)(this->offers + last_used_index * 4);
                do {
                    if (*offer_entry_slot != 0) {
                        *(s32 *)slot_count_field = last_used_index + 1;
                        break;
                    }
                    last_used_index--;
                    offer_entry_slot--;
                } while (last_used_index >= 0);
            }
            if ((s32)write_buffered((char *)slot_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                {
                    char file_name_5[256];
                    {
                        char file_type_4[256];
                        split_path(transfer_manager_source, 0, 0, file_name_5, file_type_4);
                        print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_4, 906, save_transfers_text_4);
                    }
                }
                format_text(message_title, save_game_error_title);
                format_text(message_body, save_game_failed_format, message_text);
                show_message(message_title, message_body, 0);
                close_buffered_file((u32)&frame.save_handle);
                return;
            }
            s64 written_record_count = write_buffered((char *)&this->record_count, 4, 1, (BufferedFile *)(char *)frame.save_handle);
            s32 return_high_word = (s32)(written_record_count >> 32);
            if ((s32)written_record_count != 1) {
                {
                    char file_name_6[256];
                    {
                        char file_type_5[256];
                        split_path(transfer_manager_source, 0, 0, file_name_6, file_type_5);
                        print_to_text(message_text, error_format_2, version_text(), file_name_6, file_type_5, 914, save_transfers_text_5);
                    }
                }
            } else {
                for (s32 i = 0; i < *(s32 *)slot_count_field; i++) {
                    offer = (TransferOffer *)((s32 *)this->offers)[i];
                    if (offer != 0) {
                        return_high_word = (s32)(((T *)offer)->fn_008e5b30(frame.save_handle) >> 32);
                    }
                }
                s32 group_start = 0;
                while (1) {
                    s8 list_in_group = 0;
                    while (list_in_group < 3) {
                        s32 list_offset_address = (list_in_group + group_start) * 14 + (s32)this;
                        slot_list = (LinkedList *)(list_offset_address + 24);
                        frame.list_length = (u16)*(s16 *)(list_offset_address + 24);
                        if ((s32)write_buffered((char *)&frame.list_length, 2, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                            {
                                char file_name_7[256];
                                {
                                    char file_type_6[256];
                                    split_path(transfer_manager_source, 0, 0, file_name_7, file_type_6);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_7, file_type_6, 947, save_transfers_text_6);
                                }
                            }
                            format_text(message_title, save_game_error_title);
                            format_text(message_body, save_game_failed_format, message_text);
                            show_message(message_title, message_body, 0);
                            close_buffered_file((u32)&frame.save_handle);
                            return;
                        }
                        slot_list->current_node = slot_list->head_node;
                        s64 first_result = slot_list->next_item();
                        list_entry = (char *)(s32)first_result;
                        return_high_word = (s32)(first_result >> 32);
                        if (list_entry != 0) {
                            do {
                                write_buffered(list_entry, 4, 1, (BufferedFile *)(char *)frame.save_handle);
                                s64 next_result = slot_list->next_item();
                                list_entry = (char *)(s32)next_result;
                                return_high_word = (s32)(next_result >> 32);
                            } while (list_entry != 0);
                        }
                        list_in_group++;
                    }
                    group_start += 3;
                    if (group_start >= 150) {
                        break;
                    }
                    continue;
                    format_text(message_title, save_game_error_title);
                    format_text(message_body, save_game_failed_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_buffered_file((u32)&frame.save_handle);
                    return;
                }
                if ((s32)write_buffered((char *)&this->schedule_day_slot, 1, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                    {
                        char file_name_8[256];
                        {
                            char file_type_7[256];
                            split_path(transfer_manager_source, 0, 0, file_name_8, file_type_7);
                            print_to_text(message_text, error_format_2, version_text(), file_name_8, file_type_7, 964, save_transfers_text_7);
                        }
                    }
                    format_text(message_title, save_game_error_title);
                    format_text(message_body, save_game_failed_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_buffered_file((u32)&frame.save_handle);
                    return;
                }
                if ((s32)write_buffered((char *)&this->schedule_base_date, 8, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                    {
                        char file_name_9[256];
                        {
                            char file_type_8[256];
                            split_path(transfer_manager_source, 0, 0, file_name_9, file_type_8);
                            print_to_text(message_text, error_format_2, version_text(), file_name_9, file_type_8, 972, save_transfers_text_8);
                        }
                    }
                } else {
                    if ((s32)write_buffered((char *)&this->schedule_time_of_day, 1, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                        {
                            char file_name_10[256];
                            {
                                char file_type_9[256];
                                split_path(transfer_manager_source, 0, 0, file_name_10, file_type_9);
                                print_to_text(message_text, error_format_2, version_text(), file_name_10, file_type_9, 980, save_transfers_text_9);
                            }
                        }
                        format_text(message_title, save_game_error_title);
                        format_text(message_body, save_game_failed_format, message_text);
                        show_message(message_title, message_body, 0);
                        close_buffered_file((u32)&frame.save_handle);
                        return;
                    }
                    this->player_search->save((char *)frame.save_handle);
                    if ((s32)write_buffered((char *)&this->field_85a, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                        {
                            char file_name_11[256];
                            {
                                char file_type_10[256];
                                split_path(transfer_manager_source, 0, 0, file_name_11, file_type_10);
                                print_to_text(message_text, error_format_2, version_text(), file_name_11, file_type_10, 991, save_transfers_text_10);
                            }
                        }
                    } else {
                        s32 past_count_field = (s32)&this->past_transfer_count;
                        if ((s32)write_buffered((char *)past_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                            {
                                char file_name_12[256];
                                {
                                    char file_type_11[256];
                                    split_path(transfer_manager_source, 0, 0, file_name_12, file_type_11);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_12, file_type_11, 999, save_transfers_text_11);
                                }
                            }
                        } else {
                            s32 written_past_count = write_buffered(this->past_transfers, 37, *(s32 *)past_count_field, (BufferedFile *)(char *)frame.save_handle);
                            if (written_past_count != *(s32 *)past_count_field) {
                                {
                                    char file_name_13[256];
                                    {
                                        char file_type_12[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_13, file_type_12);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_13, file_type_12, 1008, save_transfers_text_12);
                                    }
                                }
                                format_text(message_title, save_game_error_title);
                                format_text(message_body, save_game_failed_format, message_text);
                                show_message(message_title, message_body, 0);
                                close_buffered_file((u32)&frame.save_handle);
                                return;
                            }
                            s32 future_count_field = (s32)&this->future_transfer_count;
                            if ((s32)write_buffered((char *)future_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                {
                                    char file_name_14[256];
                                    {
                                        char file_type_13[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_14, file_type_13);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_14, file_type_13, 1016, save_transfers_text_13);
                                    }
                                }
                                format_text(message_title, save_game_error_title);
                                format_text(message_body, save_game_failed_format, message_text);
                                show_message(message_title, message_body, 0);
                                close_buffered_file((u32)&frame.save_handle);
                                return;
                            }
                            s32 written_future_count = write_buffered(this->future_transfers, 12, *(s32 *)future_count_field, (BufferedFile *)(char *)frame.save_handle);
                            if (written_future_count != *(s32 *)future_count_field) {
                                {
                                    char file_name_15[256];
                                    {
                                        char file_type_14[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_15, file_type_14);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_15, file_type_14, 1025, save_transfers_text_14);
                                    }
                                }
                                format_text(message_title, save_game_error_title);
                                format_text(message_body, save_game_failed_format, message_text);
                                show_message(message_title, message_body, 0);
                                close_buffered_file((u32)&frame.save_handle);
                                return;
                            }
                            s32 written_person_count = write_buffered((char *)this->person_flags, 8, person_count, (BufferedFile *)(char *)frame.save_handle);
                            if (written_person_count != person_count) {
                                {
                                    char file_name_16[256];
                                    {
                                        char file_type_15[256];
                                        split_path(transfer_manager_source, 0, 0, file_name_16, file_type_15);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_16, file_type_15, 1033, save_transfers_text_15);
                                    }
                                }
                            } else {
                                payment_list = (LinkedList *)&this->fee_payment_list;
                                frame.list_length = (u16)this->fee_payment_list;
                                if ((s32)write_buffered((char *)&frame.list_length, 2, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                    {
                                        char file_name_17[256];
                                        {
                                            char file_type_16[256];
                                            split_path(transfer_manager_source, 0, 0, file_name_17, file_type_16);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_17, file_type_16, 1042, save_transfers_text_16);
                                        }
                                    }
                                    format_text(message_title, save_game_error_title);
                                    format_text(message_body, save_game_failed_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    close_buffered_file((u32)&frame.save_handle);
                                    return;
                                }
                                payment_list->current_node = payment_list->head_node;
                                fee_payment_entry = (char *)payment_list->next_item();
                                if (fee_payment_entry != 0) {
                                    do {
                                        if ((s32)write_buffered(fee_payment_entry, 13, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                            {
                                                char file_name_18[256];
                                                {
                                                    char file_type_17[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_18, file_type_17);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_18, file_type_17, 1055, save_transfers_text_17);
                                                }
                                            }
                                            format_text(message_title, save_game_error_title);
                                            format_text(message_body, save_game_failed_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            close_buffered_file((u32)&frame.save_handle);
                                            return;
                                        }
                                        fee_payment_entry = (char *)payment_list->next_item();
                                    } while (fee_payment_entry != 0);
                                }
                                s32 sale_count_field = (s32)&this->next_sale_clause_count;
                                if ((s32)write_buffered((char *)sale_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                    {
                                        char file_name_19[256];
                                        {
                                            char file_type_18[256];
                                            split_path(transfer_manager_source, 0, 0, file_name_19, file_type_18);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_19, file_type_18, 1064, save_transfers_text_18);
                                        }
                                    }
                                    format_text(message_title, save_game_error_title);
                                    format_text(message_body, save_game_failed_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    close_buffered_file((u32)&frame.save_handle);
                                    return;
                                }
                                s32 written_sale_count = write_buffered(this->next_sale_clauses, 13, *(s32 *)sale_count_field, (BufferedFile *)(char *)frame.save_handle);
                                if (written_sale_count != *(s32 *)sale_count_field) {
                                    {
                                        char file_name_20[256];
                                        {
                                            char file_type_19[256];
                                            split_path(transfer_manager_source, 0, 0, file_name_20, file_type_19);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_20, file_type_19, 1073, save_transfers_text_19);
                                        }
                                    }
                                } else {
                                    s32 appearance_count_field = (s32)&this->appearance_clause_count;
                                    if ((s32)write_buffered((char *)appearance_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                        {
                                            char file_name_21[256];
                                            {
                                                char file_type_20[256];
                                                split_path(transfer_manager_source, 0, 0, file_name_21, file_type_20);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_21, file_type_20, 1081, save_transfers_text_20);
                                            }
                                        }
                                    } else {
                                        s32 written_appearance_count = write_buffered(this->appearance_clauses, 13, *(s32 *)appearance_count_field, (BufferedFile *)(char *)frame.save_handle);
                                        if (written_appearance_count != *(s32 *)appearance_count_field) {
                                            {
                                                char file_name_22[256];
                                                {
                                                    char file_type_21[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_22, file_type_21);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_22, file_type_21, 1090, save_transfers_text_21);
                                                }
                                            }
                                            format_text(message_title, save_game_error_title);
                                            format_text(message_body, save_game_failed_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            close_buffered_file((u32)&frame.save_handle);
                                            return;
                                        }
                                        s32 bonus_count_field = (s32)&this->bonus_clause_count;
                                        if ((s32)write_buffered((char *)bonus_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                            {
                                                char file_name_23[256];
                                                {
                                                    char file_type_22[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_23, file_type_22);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_23, file_type_22, 1098, save_transfers_text_22);
                                                }
                                            }
                                            format_text(message_title, save_game_error_title);
                                            format_text(message_body, save_game_failed_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            close_buffered_file((u32)&frame.save_handle);
                                            return;
                                        }
                                        s32 written_bonus_count = write_buffered(this->bonus_clauses, 13, *(s32 *)bonus_count_field, (BufferedFile *)(char *)frame.save_handle);
                                        if (written_bonus_count != *(s32 *)bonus_count_field) {
                                            {
                                                char file_name_24[256];
                                                {
                                                    char file_type_23[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_24, file_type_23);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_24, file_type_23, 1107, save_transfers_text_23);
                                                }
                                            }
                                            format_text(message_title, save_game_error_title);
                                            format_text(message_body, save_game_failed_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            close_buffered_file((u32)&frame.save_handle);
                                            return;
                                        }
                                        s32 written_club_count = write_buffered(this->club_transfer_table, 16, club_count, (BufferedFile *)(char *)frame.save_handle);
                                        if (written_club_count != club_count) {
                                            {
                                                char file_name_25[256];
                                                {
                                                    char file_type_24[256];
                                                    split_path(transfer_manager_source, 0, 0, file_name_25, file_type_24);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_25, file_type_24, 1115, save_transfers_text_24);
                                                }
                                            }
                                        } else {
                                            listed_players_2 = (LinkedList *)&this->listed_players;
                                            frame.list_length = (u16)this->listed_players;
                                            if ((s32)write_buffered((char *)&frame.list_length, 2, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                                {
                                                    char file_name_26[256];
                                                    {
                                                        char file_type_25[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_26, file_type_25);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_26, file_type_25, 1124, save_transfers_text_25);
                                                    }
                                                }
                                                format_text(message_title, save_game_error_title);
                                                format_text(message_body, save_game_failed_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_buffered_file((u32)&frame.save_handle);
                                                return;
                                            }
                                            listed_players_2->current_node = listed_players_2->head_node;
                                            listed_player_entry = (char *)listed_players_2->next_item();
                                            if (listed_player_entry != 0) {
                                                do {
                                                    if ((s32)write_buffered(listed_player_entry, 9, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                                        {
                                                            char file_name_27[256];
                                                            {
                                                                char file_type_26[256];
                                                                split_path(transfer_manager_source, 0, 0, file_name_27, file_type_26);
                                                                print_to_text(message_text, error_format_2, version_text(), file_name_27, file_type_26, 1136, save_transfers_text_26);
                                                            }
                                                        }
                                                        format_text(message_title, save_game_error_title);
                                                        format_text(message_body, save_game_failed_format, message_text);
                                                        show_message(message_title, message_body, 0);
                                                        close_buffered_file((u32)&frame.save_handle);
                                                        return;
                                                    }
                                                    listed_player_entry = (char *)listed_players_2->next_item();
                                                } while (listed_player_entry != 0);
                                            }
                                            s32 permit_count_field = (s32)&this->work_permit_count;
                                            if ((s32)write_buffered((char *)permit_count_field, 4, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                                {
                                                    char file_name_28[256];
                                                    {
                                                        char file_type_27[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_28, file_type_27);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_28, file_type_27, 1145, save_transfers_text_27);
                                                    }
                                                }
                                                format_text(message_title, save_game_error_title);
                                                format_text(message_body, save_game_failed_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_buffered_file((u32)&frame.save_handle);
                                                return;
                                            }
                                            s32 result = write_buffered((char *)this->work_permits, 14, *(s32 *)permit_count_field, (BufferedFile *)(char *)frame.save_handle);
                                            if (result != *(s32 *)permit_count_field) {
                                                {
                                                    char file_name_29[256];
                                                    {
                                                        char file_type_28[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_29, file_type_28);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_29, file_type_28, 1154, save_transfers_text_28);
                                                    }
                                                }
                                                format_text(message_title, save_game_error_title);
                                                format_text(message_body, save_game_failed_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_buffered_file((u32)&frame.save_handle);
                                                return;
                                            }
                                            rival_list_2 = this->rival_list;
                                            if (rival_list_2 != 0) {
                                                frame.list_length = (u16)rival_list_2->item_count;
                                            } else {
                                                frame.list_length = 0;
                                            }
                                            if ((s32)write_buffered((char *)&frame.list_length, 2, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                                {
                                                    char file_name_30[256];
                                                    {
                                                        char file_type_29[256];
                                                        split_path(transfer_manager_source, 0, 0, file_name_30, file_type_29);
                                                        print_to_text(message_text, error_format_2, version_text(), file_name_30, file_type_29, 1163, save_transfers_text_29);
                                                    }
                                                }
                                                format_text(message_title, save_game_error_title);
                                                format_text(message_body, save_game_failed_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_buffered_file((u32)&frame.save_handle);
                                                return;
                                            }
                                            rival_list = this->rival_list;
                                            if (rival_list != 0) {
                                                rival_list->current_node = rival_list->head_node;
                                                rival_record = (char *)this->rival_list->next_item();
                                                if (rival_record != 0) {
                                                    do {
                                                        if ((s32)write_buffered(rival_record, 80, 1, (BufferedFile *)(char *)frame.save_handle) != 1) {
                                                            {
                                                                char file_name_31[256];
                                                                {
                                                                    char file_type_30[256];
                                                                    split_path(transfer_manager_source, 0, 0, file_name_31, file_type_30);
                                                                    print_to_text(message_text, error_format_2, version_text(), file_name_31, file_type_30, 1178, save_transfers_text_30);
                                                                }
                                                            }
                                                            format_text(message_title, save_game_error_title);
                                                            format_text(message_body, save_game_failed_format, message_text);
                                                            show_message(message_title, message_body, 0);
                                                            close_buffered_file((u32)&frame.save_handle);
                                                            return;
                                                        }
                                                        rival_record = (char *)this->rival_list->next_item();
                                                    } while (rival_record != 0);
                                                }
                                            }
                                            close_buffered_file((u32)&frame.save_handle);
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        format_text(message_title, save_game_error_title);
        format_text(message_body, save_game_failed_format, message_text);
        show_message(message_title, message_body, 0);
        close_buffered_file((u32)&frame.save_handle);
        return;
    }
    format_text(message_title, save_game_error_title);
    format_text(message_body, save_game_failed_format, message_text);
    show_message(message_title, message_body, 0);
    close_buffered_file((u32)&frame.save_handle);
}

// fn_008be300 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 error_message_format[];
extern "C" u8 error_title_2[];
extern "C" u8 error_format_2[];
extern "C" u8 transfer_manager_source[];
extern "C" u8 transfer_offer_text_1[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 message_body[];
extern "C" u8 message_title[];
extern "C" u8 left_button_down[];
extern "C" s32 scout_manager;
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    Date copy_date(s32);  // fn_00417c10
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    void copy_list_from(s32);  // fn_0068d2f0
    void add_to_search(s32, s32);  // fn_007f75f0
    void add_transfer_offer(TransferOffer *, s32);  // fn_008be300
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void get_contract_length_option(s32, s32, s32);  // fn_008cc5b0
    void delete_offer(s32);  // fn_008d0f60
    void post_offer_news(s32);  // fn_008d3090
    void post_loan_offer_news(s32, s32);  // fn_008e1780
};
#pragma pack(1)

void T::add_transfer_offer(TransferOffer *offer, s32 contract)
{
    struct Frame {
        char text_0[8];
        s32 part_8;
        u8 unused_c[540];
    } frame;
    s32 self = (s32)this;
    u8 frame__0[28];
    s32 is_first_offer;


    s32 person;
    Person *offered_person;
    s32 persons_base;
    s32 exchange_item;
    s32 exchange_players;
    s32 final_offer;
    s32 club;
    s32 clubs_base;
    s32 managed_by_human;
    s32 club_id;
    s8 value_6;
    s32 created_shared_list;
    s32 shared_list;
    s32 other_slot;
    s32 created_exchange_list;
    s32 stored_offer;
    s32 frame__0_2;
    s32 new_offer;
    s32 slot_number;
    s32 goal_clause_target;
    s32 clause_source;
    s32 clause_target;
    s32 date_target;
    s32 created_offer;
    s32 no_offer;
    s32 old_offer;
    s32 free_slot;
    s32 i;
    s32 used_count;
    s32 existing;
    s32 slot_address;
    s32 new_capacity;
    s32 capacity;
    s32 grown_slots;
    s32 old_slots;
    s8 offers_made;
    s32 person_index;
    s32 person_counts;
    s32 person_number;
    person_number = (s32)offer->person_id;
    free_slot = *(s32 *)(self + 2142);
    club_id = (s32)offer->buying_club_id;
    *(s32 *)((u8 *)&frame__0 + 4) = -1;
    *(s32 *)(frame.text_0 + 4) = person_number;
    person_counts = *(s32 *)(self + 2158);
    *(s32 *)(self + 2142) = -1;
    person_index = (s32)offer->person_id;
    *(s32 *)&frame__0 = free_slot;
    no_offer = 0;
    offers_made = *(s8 *)(person_counts + person_index * 8 + 1);
    *&is_first_offer = 0;
    if (offers_made == 0) {
        *&is_first_offer = 1;
    }
    if ((s32)offer->fee == 0) {
        offer->instalments = 0;
    }
    capacity = *(s32 *)(self + 4);
    if (*(s32 *)(self + 8) == capacity) {
        old_slots = *(s32 *)self;
        new_capacity = capacity + 50;
        *(s32 *)(self + 4) = new_capacity;
        if (old_slots != 0) {
            grown_slots = resize_memory_block(old_slots, new_capacity * 4);
            *(s32 *)self = grown_slots;
            if (grown_slots == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name, file_type, 1234, (u32)transfer_offer_text_1);
                    format_text((u32)message_title, (u32)error_title_2);
                    format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            memset((s32 *)(grown_slots + *(s32 *)(self + 4) * 4 - 200), 0, 200);
        } else {
            *(s32 *)self = allocate_zeroed(new_capacity, 4);
        }
        free_slot = *(s32 *)&frame__0;
    }
    slot_address = *(s32 *)self;
    i = 0;
    if (*(s32 *)(self + 4) > 0) {
        used_count = 0;
        while (1) {
            existing = *(s32 *)slot_address;
            if (existing != no_offer) {
                used_count++;
                if (*(s32 *)(existing + 12) == *(s32 *)(frame.text_0 + 4)) {
                    if (*(s32 *)(existing + 8) == club_id) {
                        *(s32 *)&frame__0 = i;
                        free_slot = i;
                    } else if (*(s32 *)((u8 *)&frame__0 + 4) == -1) {
                        *(s32 *)((u8 *)&frame__0 + 4) = i;
                    }
                }
            } else {
                if (free_slot == -1) {
                    *(s32 *)&frame__0 = i;
                    free_slot = i;
                }
                if (used_count == *(s32 *)(self + 8) || *&is_first_offer != no_offer) {
                    break;
                }
            }
            i++;
            slot_address += 4;
            if (i >= *(s32 *)(self + 4)) {
                no_offer = 0;
                break;
            }
            no_offer = 0;
        }
    }
    if (free_slot == -1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)transfer_manager_source, no_offer, no_offer, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1297);
            show_message((u32)error_title, (u32)message_text, no_offer);
            *(s32 *)left_button_down = no_offer;
        }
    } else {
        old_offer = *(s32 *)(*(s32 *)self + free_slot * 4);
        if (old_offer != no_offer) {
            ((T *)self)->delete_offer(old_offer);
        }
        created_offer = (u32)new fn_008e5680();
        *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = created_offer;
        slot_number = *(s32 *)&frame__0;
        *(s32 *)(self + 8) += 1;
        new_offer = *(s32 *)(*(s32 *)self + slot_number * 4);
        *(s32 *)new_offer = (s32)offer->linked_offers;
        *(s32 *)(new_offer + 4) = (s32)offer->exchange_list;
        *(s32 *)(new_offer + 8) = (s32)offer->buying_club_id;
        *(s32 *)(new_offer + 12) = (s32)offer->person_id;
        ((TransferOffer *)new_offer)->amended_by_manager = offer->amended_by_manager;
        date_target = new_offer + 18;
        ((TransferOffer *)new_offer)->job = offer->job;
        ((T *)date_target)->copy_date((s32)offer + 18);
        ((TransferOffer *)new_offer)->schedule_period = offer->schedule_period;
        *(s32 *)(new_offer + 27) = (s32)offer->fee;
        ((TransferOffer *)new_offer)->loan_flag = offer->loan_flag;
        *(s32 *)(new_offer + 32) = (s32)offer->offer_id;
        *(s32 *)(new_offer + 36) = (s32)offer->news_serial;
        ((TransferOffer *)new_offer)->slot_index = offer->slot_index;
        ((TransferOffer *)new_offer)->status = offer->status;
        ((TransferOffer *)new_offer)->is_public = offer->is_public;
        ((TransferOffer *)new_offer)->refusal_count = offer->refusal_count;
        ((TransferOffer *)new_offer)->is_free_signing = offer->is_free_signing;
        ((SBits0_4 *)(new_offer + 48))->field = ((SBits0_4 *)((s32)offer + 48))->field;
        clause_target = new_offer + 53;
        ((Bits32_0_4 *)(new_offer + 49))->field = ((Bits32_0_4 *)((s32)offer + 49))->field;
        clause_source = (s32)offer + 53;
        *(s32 *)clause_target = *(s32 *)clause_source;
        goal_clause_target = new_offer + 58;
        *(s8 *)(clause_target + 4) = *(s8 *)(clause_source + 4);
        *(s32 *)goal_clause_target = offer->clause_goal_fee;
        *(s8 *)(goal_clause_target + 4) = offer->clause_goal_count;
        ((TransferOffer *)new_offer)->sell_on_percentage = offer->sell_on_percentage;
        ((TransferOffer *)new_offer)->instalments = offer->instalments;
        *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 32) = *(s32 *)&frame__0;
        frame__0_2 = *(s32 *)&frame__0;
        *(s32 *)((s32)offer + 32) = frame__0_2;
        *(s32 *)(*(s32 *)(*(s32 *)self + frame__0_2 * 4) + 40) = -1;
        *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 44) = 0;
        *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 16) = 0;
        stored_offer = *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4);
        if (*(s8 *)(stored_offer + 45) == 2) {
            *(s8 *)(stored_offer + 45) = 1;
        }
        *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 36) = *(s32 *)(self + 2138);
        *(s32 *)((s32)offer + 36) = *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 36);
        *(s32 *)(self + 2138) += 1;
        if ((s32)offer->exchange_list != 0) {
            created_exchange_list = (u32)new ListObject();
            *(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 4) = created_exchange_list;
            ((T *)*(s32 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 4))->copy_list_from((s32)offer->exchange_list);
        }
        other_slot = *(s32 *)((u8 *)&frame__0 + 4);
        if (other_slot != -1) {
            shared_list = *(s32 *)*(s32 *)(*(s32 *)self + other_slot * 4);
            if (shared_list != 0) {
                ((T *)shared_list)->append_item((u32)(u8 *)&frame__0, 4);
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)((u8 *)&frame__0 + 4) * 4);
            } else {
                created_shared_list = (u32)new ListObject();
                ((T *)created_shared_list)->append_item((u32)((u8 *)&frame__0 + 4), 4);
                ((T *)created_shared_list)->append_item((u32)(u8 *)&frame__0, 4);
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)((u8 *)&frame__0 + 4) * 4) = created_shared_list;
                *(s32 *)*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) = created_shared_list;
            }
        }
        club = club_unless_5(*(s32 *)persons + (s32)offer->person_id * 110);
        clubs_base = *(s32 *)&clubs;
        value_6 = offer->is_free_signing;
        *(s8 *)&frame.part_8 = 0;
        if (value_6 != 0) {
            managed_by_human = is_managed_by_human(clubs_base + club_id * 581, 0, 1, 0, 0);
            *(s8 *)(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4) + 44) = 7;
            if (managed_by_human != 0) {
                *(s8 *)frame.text_0 = 28;
                ((T *)self)->schedule_offer(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), *(s32 *)frame.text_0, *&frame.part_8);
            } else {
                *(s8 *)frame.text_0 = 0;
                if (*(s8 *)&frame.part_8 != 0) {
                    ((T *)self)->schedule_offer(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), *(s32 *)frame.text_0, *&frame.part_8);
                }
            }
        } else if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            *(s8 *)frame.text_0 = 28;
            ((T *)self)->schedule_offer(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), *(s32 *)frame.text_0, *&frame.part_8);
        } else {
            ((T *)self)->get_contract_length_option(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), (u32)frame.text_0, (u32)&frame.part_8);
            if (*(s8 *)frame.text_0 != 0 || *(s8 *)&frame.part_8 != 0) {
                ((T *)self)->schedule_offer(*(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4), *(s32 *)frame.text_0, *&frame.part_8);
            }
        }
        final_offer = *(s32 *)(*(s32 *)self + *(s32 *)&frame__0 * 4);
        if (*(s8 *)(final_offer + 31) == 1) {
            ((T *)self)->post_loan_offer_news(final_offer, contract);
        } else {
            ((T *)self)->post_offer_news(final_offer);
        }
        *(s8 *)(*(s32 *)(self + 2158) + (s32)offer->person_id * 8) = *(s8 *)(*(s32 *)(self + 2158) + (s32)offer->person_id * 8) | 1;
        *(s8 *)(*(s32 *)(self + 2158) + (s32)offer->person_id * 8 + 1) += 1;
        exchange_players = (s32)offer->exchange_list;
        if (exchange_players != 0) {
            *(s32 *)(exchange_players + 10) = (s32)((LinkedList *)exchange_players)->head_node;
            exchange_item = ((T *)(s32)offer->exchange_list)->next_item();
            if (exchange_item != 0) {
                do {
                    *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)exchange_item * 8 + 2) += 1;
                    exchange_item = ((T *)(s32)offer->exchange_list)->next_item();
                } while (exchange_item != 0);
            }
        }
        if (is_managed_by_human(*(s32 *)&clubs + (s32)offer->buying_club_id * 581, 0, 1, 0, 0) != 0) {
            persons_base = *(s32 *)persons;
            offered_person = (Person *)((s32)offer->person_id * 110 + persons_base);
            person = (s32)offered_person;
            if ((s32)offered_person->player != 0) {
                ((T *)scout_manager)->add_to_search(person, 0);
            }
        }
    }
}

// fn_008be9d0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 transfer_manager_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 news_manager[];
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma pack(push, 1)
struct Five { s32 a; s8 b; };
#pragma pack(pop)
struct Nib32 { s32 n : 4; };
struct Nib32u { u32 n : 4; };
inline s32 find_free(s32 self) {
    for (s32 i = 0; i < *(s32 *)(self + 16); i++) {
        if (((s32 *)*(s32 *)(self + 12))[i] == 0) return i;
    }
    return -1;
}
struct T {
    s32 m0, m1, m2; s32 *items; s32 count;
    s32 find_free() {
        s32 *p = items;
        for (s32 i = 0; i < count; i++, p++) {
            if (*p == 0) return i;
        }
        return -1;
    }
    Date copy_date(s32);  // fn_00417c10
    void copy_list_from(s32);  // fn_0068d2f0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    void flag_interested_club_slots(s32, s32, s32);  // fn_0084b580
    u32 add_counter_offer(TransferOffer *, TransferOffer *, s32);  // fn_008be9d0
    s32 schedule_offer(s32, s8, u8);  // fn_008c6220
    void post_counter_offer_news(s32, s32);  // fn_008d6bf0
    void post_loan_request_news(s32, s32);  // fn_008e4610
    void destroy_transfer_offer();  // fn_008e5710
};

u32 T::add_counter_offer(TransferOffer *offer, TransferOffer *counter, s32 mark_read)
{
    TransferManager *self = (TransferManager *)((s32)this);
    s32 result;
    s32 idx;
    s32 new_offer;
    s32 old_offer;
    s32 new_capacity;
    s32 capacity;
    s32 resized_offers;
    s32 offers;
    if (mark_read != 0) {
        offer->is_public = 1;
        counter->is_public = 1;
        ((T *)(s32)self->player_search)->flag_interested_club_slots(*(s32 *)persons + (s32)offer->person_id * 110, *(s32 *)&clubs + (s32)offer->buying_club_id * 581, (s32)offer->linked_offers);
    }
    idx = offer->slot_index;
    if (idx == -1) {
        capacity = self->offer_slot_count;
        if (self->record_count == capacity) {
            offers = self->offers;
            new_capacity = capacity + 50;
            self->offer_slot_count = new_capacity;
            if (offers != 0) {
                resized_offers = resize_memory_block(offers, new_capacity * 4);
                self->offers = resized_offers;
                memset((s32 *)(resized_offers + self->offer_slot_count * 4 - 200), 0, 200);
            } else {
                self->offers = allocate_zeroed(new_capacity, 4);
            }
        }
        idx = ((T *)(s32)self)->find_free();
        if (idx == -1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1551);
                result = show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return result;
        }
        offer->slot_index = idx;
        offer->status = 1;
    }
L14_l:;
    ;
    old_offer = *(s32 *)(self->offers + idx * 4);
    if (old_offer != 0) {
        ((T *)old_offer)->destroy_transfer_offer();
        delete_object(old_offer);
    } else {
        self->record_count += 1;
    }
    *(s32 *)(self->offers + idx * 4) = (s32)(u32)new fn_008e5680();
    new_offer = *(s32 *)(self->offers + idx * 4);
    *(s32 *)new_offer = (s32)counter->linked_offers;
    *(s32 *)(new_offer + 4) = (s32)counter->exchange_list;
    *(s32 *)(new_offer + 8) = (s32)counter->buying_club_id;
    *(s32 *)(new_offer + 12) = (s32)counter->person_id;
    *(s8 *)(new_offer + 16) = counter->amended_by_manager;
    *(s8 *)(new_offer + 17) = counter->job;
    ((T *)(new_offer + 18))->copy_date((s32)counter + 18);
    *(s8 *)(new_offer + 26) = counter->schedule_period;
    *(s32 *)(new_offer + 27) = (s32)counter->fee;
    *(s8 *)(new_offer + 31) = counter->loan_flag;
    *(s32 *)(new_offer + 32) = (s32)counter->offer_id;
    *(s32 *)(new_offer + 36) = (s32)counter->news_serial;
    *(s32 *)(new_offer + 40) = counter->slot_index;
    *(s8 *)(new_offer + 44) = counter->status;
    *(s8 *)(new_offer + 45) = counter->is_public;
    *(s8 *)(new_offer + 46) = counter->refusal_count;
    *(s8 *)(new_offer + 47) = counter->is_free_signing;
    *(s8 *)(new_offer + 48) = ((s8)(counter->completion_timing * 16) >> 4 ^ *(s8 *)(new_offer + 48)) & 15 ^ *(s8 *)(new_offer + 48);
    ((Nib32u *)(new_offer + 49))->n = ((Nib32u *)((s32)counter + 49))->n;
    *(Five *)(new_offer + 53) = *(Five *)((s32)counter + 53);
    *(Five *)(new_offer + 58) = *(Five *)((s32)counter + 58);
    *(s8 *)(new_offer + 63) = counter->sell_on_percentage;
    *(s8 *)(new_offer + 64) = counter->instalments;
    *(s32 *)(*(s32 *)(self->offers + idx * 4) + 32) = (s32)offer->offer_id;
    *(s32 *)(*(s32 *)(self->offers + idx * 4) + 36) = (s32)self->field_85a;
    *(s32 *)((s32)self + 2138) += 1;
    if ((s32)counter->exchange_list != 0) {
        *(s32 *)(*(s32 *)(self->offers + idx * 4) + 4) = (s32)(u32)new ListObject();
        ((T *)*(s32 *)(*(s32 *)(self->offers + idx * 4) + 4))->copy_list_from((s32)counter->exchange_list);
    }
    if (((T *)*(s32 *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + (s32)counter->buying_club_id * 581) != 0) {
        if (offer->loan_flag == 1) {
            ((T *)(s32)self)->post_loan_request_news(*(s32 *)(self->offers + idx * 4), (s32)offer);
            result = ((T *)(s32)self)->schedule_offer((s32)offer, 14, 0);
        } else {
            ((T *)(s32)self)->post_counter_offer_news(*(s32 *)(self->offers + idx * 4), (s32)offer);
            result = ((T *)(s32)self)->schedule_offer((s32)offer, 14, 0);
        }
    } else {
        result = ((T *)(s32)self)->schedule_offer((s32)offer, 2, 0);
    }
    return result;
}

// fn_008bed60 exact
struct TransferOfferObject { u8 body[68]; TransferOfferObject(); ~TransferOfferObject(); };  // fn_008e5680_008e5710

u32 TransferManager::make_offer_for_player(Person *person, Club *club, Date *date, s8 years, s32 wage_info, s8 squad_status)
{
    s32 offer_index;
    TransferOfferObject obj_frame__0;
    ((TransferOffer *)(u8 *)&obj_frame__0.body)->set_up_loan_offer(person, club);
    {
        Search search;
        ((StaffContracts *)&search)->set_loan_contract(person, club, date, years, wage_info, squad_status);
        add_transfer_offer((TransferOffer *)(u8 *)&obj_frame__0.body, (StaffContracts *)&search);
        contract_manager_2->add_contract_offer((StaffContracts *)&search, *(s32 *)((u8 *)&obj_frame__0.body + 32), *(s32 *)((u8 *)&obj_frame__0.body + 36), 11, 0, 1, 0);
        offer_index = *(s32 *)((u8 *)&obj_frame__0.body + 32);
    }
    return offer_index;
}

// fn_008bee50 plays
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct Words3 {
    u32 at[3];
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

Person *TransferManager::record_loan_back_offer(TransferOffer *offer, Date *date, s8 years, s32 wage_info, s8 squad_status)
{
    u8 record[68];
    Person *record_2;
    LinkedList *list;
    Club *club;
    Club *clubs_2;
    Person *person;
    Search o_frame_4c;
    ((TransferOffer *)record)->clear_offer();
    clubs_2 = clubs;
    s32 person_id = (s32)offer->person_id;
    *(s32 *)&record[12] = person_id;
    s32 person_offset = person_id * 11;
    *(s8 *)&record[17] = offer->job;
    person = (Person *)((s32)persons + person_offset * 10);
    s32 club_id = (s32)offer->buying_club_id;
    s32 club_partial_address = (s32)clubs_2 + club_id;
    *(s32 *)&record[8] = club_id;
    s32 club_offset = club_id * 145;
    *(s8 *)&record[16] = offer->amended_by_manager;
    club = (Club *)(club_partial_address + club_offset * 4);
    *(s32 *)record = (s32)offer->linked_offers;
    *(s32 *)&record[4] = (s32)offer->exchange_list;
    ((ClubRecords2 *)&record[18])->copy_date((Date *)((s32)offer + 18));
    s8 loan_flag = offer->loan_flag;
    s8 schedule_period = offer->schedule_period;
    *(s32 *)&record[27] = (s32)offer->fee;
    *(s8 *)&record[31] = loan_flag;
    s8 refusal_count = offer->refusal_count;
    *(s8 *)&record[45] = offer->is_public;
    s8 completion_timing = offer->completion_timing;
    *(s8 *)&record[26] = schedule_period;
    *(s8 *)&record[46] = refusal_count;
    s8 record_3 = *(s8 *)&record[48];
    *(Words3 *)&record[32] = *(Words3 *)&offer->offer_id;
    s8 timing_xor_bits = (s8)(completion_timing * 16) >> 4 ^ record_3;
    *(s8 *)&record[44] = offer->status;
    s8 record_4 = record_3 ^ timing_xor_bits & 15;
    *(s8 *)&record[47] = offer->is_free_signing;
    s32 value_5 = offer->release_clause_status;
    *(s8 *)&record[48] = record_4;
    s32 appearance_fee_address = (s32)&offer->appearance_fee;
    ((Bits32_0_4 *)&record[49])->field = value_5;
    *(s32 *)&record[53] = *(s32 *)appearance_fee_address;
    s32 field_3a_address = (s32)&offer->clause_goal_fee;
    *(s8 *)&record[57] = *(s8 *)(appearance_fee_address + 4);
    *(s32 *)&record[58] = *(s32 *)field_3a_address;
    s8 record_5 = *(s8 *)(field_3a_address + 4);
    s8 record_6 = offer->sell_on_percentage;
    *(s8 *)&record[64] = offer->instalments;
    *(s8 *)&record[62] = record_5;
    *(s8 *)&record[63] = record_6;
    *(s32 *)&record[4] = 0;
    *(s32 *)record = 0;
    ((StaffContracts *)&o_frame_4c)->set_loan_contract(person, club, date, years, wage_info, squad_status);
    if (this->rival_list == 0) {
        list = (LinkedList *)new ListObject();
        this->rival_list = list;
    }
    this->rival_list->append_item((u32)&o_frame_4c, 80);
    add_counter_offer(offer, (TransferOffer *)record, 0);
    record_2 = (Person *)*(s32 *)&record[32];
    ((T *)record)->destroy_transfer_offer();
    return record_2;
}

// fn_008bf060 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 transfer_manager_source[];
extern "C" u8 message_text[];
extern "C" u8 finance_manager[];
extern "C" u8 left_button_down[];
extern "C" u8 text_buffer[];
void format_person_name(s32, s32, s32, u8);  // fn_0053dba0
s32 is_special_rules_nation(s32);  // fn_00544670
void show_message(s32, s32, s32);  // fn_005e8290
s8 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct TransferOfferObject { u8 body[68]; TransferOfferObject(); ~TransferOfferObject(); };  // fn_008e5680_008e5710
struct Two { u8 a : 2; u8 b : 2; };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void add_contract_offer(s32, s32, s32, u8, s32, s32, s32);  // fn_004cc490
    s32 find_contract(s32);  // fn_004cf5a0
    Date add_days_to_date(s16);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_club_finances(s32);  // fn_005a0590
    void set_offer_terms(s32, s32, s32, s8, s8, s32, s32);  // fn_0085fc50
    void add_transfer_offer(s32, s32);  // fn_008be300
    void complete_transfer_directly(s32, s32, s32, s32, s32, s8);  // fn_008bf060
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    void add_future_transfer(s32, s32);  // fn_008cb9a0
    void clear_offer();  // fn_008e5680
    void destroy_transfer_offer();  // fn_008e5710
    void set_up_offer(s32, s32, s32, s32, s8, s32);  // fn_008e5d60
};

void T::complete_transfer_directly(s32 person, s32 club, s32 date, s32 fee, s32 wage, s8 years)
{
    s32 self = (s32)this;
    s32 found_contract_2;
    u8 text[8];
    StaffContracts *updated_contract;
    s32 released_club;
    double number;
    TransferOfferObject obj_frame__18;
    {
        Search o_frame_5c;
        if (fee == -1) {
            fee = ((Person *)person)->value;
        }
        *&found_contract_2 = ((T *)*(s32 *)&contract_manager_2)->find_contract(person);
        if (((T *)self)->find_offers_for_player(person, 0, 0) != 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1742);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            format_person_name(person, (u32)text_buffer, 2000, 1);
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)transfer_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1744);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            ((T *)(u32)(u8 *)&obj_frame__18.body)->set_up_offer(person, club, 0, fee, (s8)(fee == 0), 0);
            obj_frame__18.body[48] = obj_frame__18.body[48] & 0xf3 | 3;
            *(s32 *)(obj_frame__18.body + 27) = fee;
            obj_frame__18.body[17] = 11;
            ((T *)self)->add_transfer_offer((u32)(u8 *)&obj_frame__18.body, 0);
            ((T *)(u32)(u8 *)&o_frame_5c)->set_offer_terms(person, club, *(s32 *)(obj_frame__18.body + 32), 2, 11, 0, 0);
            if (wage == -1) {
                wage = ((T *)((T *)*(s32 *)finance_manager)->get_club_finances(club))->get_wage_limit_for_person(person, wage);
                if (*(s32 *)((u8 *)&o_frame_5c + 12) > wage) {
                    *(s32 *)((u8 *)&o_frame_5c + 12) = wage;
                }
            } else {
                *(s32 *)((u8 *)&o_frame_5c + 12) = wage;
            }
            if (*(s32 *)((u8 *)&o_frame_5c + 33) != 0) {
                *(s32 *)text = fee + 0x3d090;
                number = (float)*(s32 *)text;
                *(double *)text = (float)fee * 1.5;
                if (number <= *(double *)text) {
                    number = *(double *)text;
                }
                *(s32 *)((u8 *)&o_frame_5c + 33) = (s32)number;
            }
            if (years < 1) {
                years = random_below(4) + 2;
            }
            ((T *)(u32)((u8 *)&o_frame_5c + 37))->copy_date(date);
            ((T *)(u32)((u8 *)&o_frame_5c + 45))->copy_date((u32)&(((Plain *)date)->add_days_to_date((s16)(years * 365))));
            ((T *)*(s32 *)&contract_manager_2)->add_contract_offer((u32)(u8 *)&o_frame_5c, *(s32 *)(obj_frame__18.body + 32), *(s32 *)(obj_frame__18.body + 36), 11, 0, 0, 1);
            ((T *)self)->add_future_transfer(*(s32 *)((s32)((TransferManager *)self)->offer_records + *(s32 *)(obj_frame__18.body + 32) * 4), date);
            if (fee == 0) {
                if (club_of(person) != 0) {
                    released_club = club_of(person);
                    if (is_special_rules_nation(*(s32 *)(released_club + 83)) != 0) {
                        updated_contract = (StaffContracts *)(*&found_contract_2);
                        updated_contract->wants_to_leave_confirmed = 1;
                        updated_contract->flags = updated_contract->flags & 247;
                        ((T *)((s32)updated_contract + 45))->copy_date((u32)&(((Plain *)date)->subtract_days_from_date(1)));
                    }
                }
            }
        }
    }
}

// fn_008bf400 plays alone
#include "match.h"
#include "records.h"
#include "never_set.h"
#include "classes.h"
void before() {}

extern "C" s32 discipline_manager;
extern "C" u8 game_date[];
extern "C" s32 squad_numbers;
s8 count_club_squad(s32, s32, s32);  // fn_0053c590
void set_playing_squad_status(s32, s32);  // fn_00540980
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void recall_if_at_reserve_link(s32, s32);  // fn_004cc0f0
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_second_contract(s32);  // fn_004cf6d0
    void sign_loan_contract(s32);  // fn_004d01e0
    Date add_days_to_date(s32);  // fn_0054c5b0
    void park_irrelevant_bans(s32);  // fn_005563f0
    void give_free_squad_number(s32, s32);  // fn_0085a470
    s32 has_numbered_squad(s32, s32);  // fn_0085add0
    void set_loan_contract(s32, s32, s32, s8, s8, s8);  // fn_0085e590
    void renew_expiring_contract(Person *, s32, Date *, s32);  // fn_008bf400
    void add_work_permit(s32, s32, s16, s32, s32);  // fn_008c7070
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
};

void T::renew_expiring_contract(Person *person, s32 club, Date *date, s32 end_date)
{
    s32 self = (s32)this;
    u8 date_copies[16];
    u8 start_date_copy[16];
    s32 linked_club_found;
    s32 link_flag;
    s32 signing_club;
    Search loan_contract;
    NEVER_SET(*(u8 *)((u8 *)&loan_contract + 53), 0x80);
    NEVER_SET(*(u8 *)((u8 *)&loan_contract + 61), 0xf9);
    NEVER_SET(*(u8 *)((u8 *)&loan_contract + 79), 0x20);
    *&linked_club_found = get_linked_club(club, (u32)&link_flag, 1);
    if (*&linked_club_found != 0 && *&link_flag != 0) {
        *&linked_club_found = 0;
    }
    if (count_club_squad(club, 0, 0) < 50 && ((T *)*(s32 *)&contract_manager_2)->find_second_contract((s32)person) == 0) {
        s32 date_second_word = date->leap;
        *(s32 *)((u8 *)&start_date_copy + 8) = *(s32 *)(s32)date;
        *(s32 *)((u8 *)&start_date_copy + 12) = date_second_word;
        if (date_later((u32)((u8 *)&start_date_copy + 8), (u32)game_date) == 0) {
            s32 end_second_word = *(s32 *)(end_date + 4);
            *(s32 *)((u8 *)&date_copies + 8) = *(s32 *)end_date;
            *(s32 *)((u8 *)&date_copies + 12) = end_second_word;
            if (date_earlier((u32)((u8 *)&date_copies + 8), (u32)game_date) == 0 && ((T *)*(s32 *)&contract_manager_2)->find_contract((s32)person) != 0) {
                s32 expiry_second_word = *(s32 *)((s32)person + 74);
                *(s32 *)&date_copies = *(s32 *)((s32)person + 70);
                *(s32 *)((u8 *)&date_copies + 4) = expiry_second_word;
                if (date_earlier((u32)(u8 *)&date_copies, end_date) != 0) {
                    ((T *)((s32)person + 70))->copy_date(end_date);
                    ((T *)(((T *)*(s32 *)&contract_manager_2)->find_contract((s32)person) + 45))->copy_date(end_date);
                }
                s32 linked_club = *&linked_club_found;
                if (linked_club != 0) {
                    signing_club = linked_club;
                } else {
                    signing_club = club;
                }
                ((T *)(u32)(u8 *)&loan_contract)->set_loan_contract((s32)person, signing_club, end_date, 0, 1, 1);
                ((T *)(u32)((u8 *)&loan_contract + 37))->copy_date((s32)date);
                ((T *)*(s32 *)&contract_manager_2)->sign_loan_contract((u32)(u8 *)&loan_contract);
                ((T *)discipline_manager)->park_irrelevant_bans((s32)person);
                set_playing_squad_status((s32)person, 1);
                if (person->squad_selected_for == 2) {
                    person->squad_selected_for = 16;
                }
                Club *numbered_check_club = (Club *)linked_club;
                if (linked_club == 0) {
                    numbered_check_club = (Club *)club;
                }
                if (((T *)squad_numbers)->has_numbered_squad((s32)numbered_check_club, 0) != 0) {
                    Club *numbering_club = (Club *)linked_club;
                    if (linked_club == 0) {
                        numbering_club = (Club *)club;
                    }
                    ((T *)squad_numbers)->give_free_squad_number((s32)numbering_club, 0);
                }
                if (linked_club != 0 && linked_club != club) {
                    ((T *)*(s32 *)&contract_manager_2)->recall_if_at_reserve_link((s32)person, linked_club);
                }
                if (((T *)self)->is_work_permit_needed((s32)person, club, 0) != 0) {
                    ((T *)end_date)->copy_date((u32)&(((Plain *)end_date)->add_days_to_date(7)));
                    ((T *)self)->add_work_permit((s32)person, (s32)((Club *)club)->nation, date->year, 1, 1);
                }
            }
        }
    }
}

// fn_008bf680 plays alone
#include "game.h"
struct T {
    void close_linked_contract_offers(s32);  // fn_008c6db0
    void post_offer_update_news(s32, s16);  // fn_008d5170
    void reject_offer(Person *, s32, s16);  // fn_008bf680
};

void T::reject_offer(Person *offer_ref, s32 mark_read, s16 reason)
{
    TransferManager *self = (TransferManager *)this;
    s32 item;
    TransferOffer *offer;
    Club *buying_club;
    Club *selling_club;
    s32 item_2;
    LinkedList *players_2;
    Person *shortlist_entry;
    s8 person_flags_2;
    s32 person_id;
    char *text;
    s32 flags_address;
    s32 linked;
    TransferOffer *linked_offer;
    s8 offer_status;
    LinkedList *linked_offers;
    s8 status;
    s32 item_3;
    Club *person_club;
    LinkedList *exchange_players;
    Person *person;
    s32 person_field;
    TransferOffer *transfer_offer;
    offer = (TransferOffer *)offer_ref->id;
    selling_club = club_of(&persons[(s32)offer->person_id]);
    buying_club = &clubs[(s32)offer->buying_club_id];
    if (mark_read != 0) {
        *(s8 *)(offer_ref->id + 45) = 1;
    }
    self->react_to_broken_move(offer);
    transfer_offer = (TransferOffer *)offer_ref->id;
    if (transfer_offer->status == 19) {
        self->remove_future_transfer(transfer_offer);
    }
    person_field = (s32)&offer->person_id;
    offer->status = 2;
    person = &persons[*(s32 *)person_field];
    person_club = club_of(person);
    self->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], person);
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        item_3 = offer->exchange_list->next_item();
        if (item_3 != 0) {
            do {
                self->player_search->reset_target_slots(person_club, &persons[*(s32 *)item_3]);
                item_3 = offer->exchange_list->next_item();
            } while (item_3 != 0);
        }
    }
    ((T *)self)->close_linked_contract_offers((s32)offer);
    self->post_offer_update_news(offer, reason);
    self->schedule_offer(offer, 25, 0);
    status = offer->status;
    if ((status == 2 || status == 3 || status == 20 || status == 15 || status == 16 || status == 4) && (status != 15 || (u8)offer->refusal_count >= 3)) {
        linked = 0;
        linked_offers = offer->linked_offers;
        if (linked_offers != 0) {
            linked_offers->current_node = linked_offers->head_node;
            linked = offer->linked_offers->next_item();
            if (linked != 0) {
                do {
                    linked_offer = (TransferOffer *)((s32 *)self->offer_records)[*(s32 *)linked];
                    offer_status = linked_offer->status;
                    if (!((offer_status == 2 || offer_status == 3 || offer_status == 20 || offer_status == 15 || offer_status == 16 || offer_status == 4) && (offer_status != 15 || (u8)linked_offer->refusal_count >= 3))) {
                        break;
                    }
                    linked = offer->linked_offers->next_item();
                } while (linked != 0);
            }
        }
        if (linked == 0) {
            person_id = (s32)offer->person_id;
            text = (char *)self->person_flags;
            person_flags_2 = ((PersonTransferState *)((s32)text + person_id * 8))->transfer_flags;
            flags_address = (s32)text + person_id * 8;
            if ((s8)(person_flags_2 & 1) != 0) {
                *(s8 *)flags_address = person_flags_2 & 254;
            }
        }
    }
    shortlist_entry = self->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], &persons[(s32)offer->person_id], offer->job != 11, 0);
    if (shortlist_entry != 0) {
        self->player_search->update_shortlist_entry(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id], 1, (s8)(*(s8 *)shortlist_entry != 11));
    }
    contract_manager_2->remove_offer(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id]);
    players_2 = offer->exchange_list;
    offer->amended_by_manager = 0;
    if (players_2 != 0) {
        players_2->current_node = players_2->head_node;
        item_2 = offer->exchange_list->next_item();
        if (item_2 != 0) {
            do {
                contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)item_2], offer->offer_id);
                *(s8 *)(item_2 + 4) = 0;
                item_2 = offer->exchange_list->next_item();
            } while (item_2 != 0);
        }
    }
    if (offer->exchange_list != 0 && selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
        offer->exchange_list->current_node = offer->exchange_list->head_node;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                if (self->player_search->is_on_shortlist(&persons[*(s32 *)item], buying_club) != 0) {
                    self->player_search->update_shortlist_entry(&persons[*(s32 *)item], buying_club, 1, 0);
                }
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
}

// fn_008bfa30 exact
struct Rec8 { u8 f; u8 p[7]; };

void TransferManager::refuse_offer(Person *offer_ref, s32 mark_read, s32 reason)
{
    TransferOffer *offer;
    s32 item;
    LinkedList *exchange_list;
    Club *person_id;
    char *person_flags;
    s32 item_2;
    TransferOffer *refused_offer;
    s8 offer_status;
    LinkedList *linked_list;
    s8 status;
    s32 item_3;
    Club *selling_club;
    StaffContracts *contract;
    Club *clubs_2;
    LinkedList *exchange_list_2;
    Person *person;
    s32 person_id_2;
    offer = (TransferOffer *)offer_ref->id;
    if (mark_read != 0) {
        offer->is_public = 1;
    }
    person_id_2 = (s32)offer->person_id;
    offer->status = 2;
    person = &persons[person_id_2];
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        selling_club = &clubs_2[(s32)contract->club_index];
    } else {
        selling_club = 0;
    }
    this->player_search->reset_target_slots(&clubs_2[(s32)offer->buying_club_id], person);
    exchange_list_2 = offer->exchange_list;
    if (exchange_list_2 != 0) {
        exchange_list_2->current_node = exchange_list_2->head_node;
        item_3 = offer->exchange_list->next_item();
        if (item_3 != 0) {
            do {
                this->player_search->reset_target_slots(selling_club, &persons[*(s32 *)item_3]);
                item_3 = offer->exchange_list->next_item();
            } while (item_3 != 0);
        }
    }
    post_offer_update_news(offer, reason);
    schedule_offer(offer, 10, 0);
    status = offer->status;
    if ((status == 2 || status == 3 || status == 20 || status == 15 || status == 16 || status == 4) && (status != 15 || (u8)offer->refusal_count >= 3)) {
        linked_list = offer->linked_offers;
        if (linked_list != 0) {
            linked_list->current_node = linked_list->head_node;
            item_2 = offer->linked_offers->next_item();
            if (item_2 != 0) {
                do {
                    refused_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item_2];
                    offer_status = refused_offer->status;
                    if (!((offer_status == 2 || offer_status == 3 || offer_status == 20 || offer_status == 15 || offer_status == 16 || offer_status == 4) && (offer_status != 15 || (u8)refused_offer->refusal_count >= 3))) {
                        goto go_on_5;
                    }
                    item_2 = offer->linked_offers->next_item();
                } while (item_2 != 0);
            }
        }
        person_id = offer->person_id;
        person_flags = (char *)this->person_flags;
        { Rec8 *q = (Rec8 *)person_flags + (s32)person_id;
            if (q->f & 1) q->f &= ~1; }
    }
go_on_5:;
    contract_manager_2->remove_offer(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id]);
    exchange_list = offer->exchange_list;
    offer->amended_by_manager = 0;
    if (exchange_list != 0) {
        exchange_list->current_node = exchange_list->head_node;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)item], offer->offer_id);
                *(s8 *)(item + 4) = 0;
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
    if (this->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], &persons[(s32)offer->person_id], offer->job != 11, 0) != 0) {
        this->player_search->update_shortlist_entry(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id], 1, 0);
    }
}

// fn_008bfcb0 exact alone
#include "match.h"
#include "records.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 persons[];
extern "C" u8 all_transfers[];
s32 is_managed_by_human(s32, s32, u8, s32, u8);  // fn_00600a50
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)&found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 && (*(u8 *)(*(s32 *)&found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)&clubs + *(s32 *)(*(s32 *)&found_contract + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)&found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 ? (*(u8 *)(*(s32 *)&found_contract + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)&found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 ? *(s32 *)&clubs + *(s32 *)(*(s32 *)&found_contract + 4) * 581 : 0; }
struct T {
    void remove_offer(s32, s32);  // fn_004cca70
    void remove_offer_by_transfer(s32, s32);  // fn_004ccb30
    void confirm_club_offers(s32);  // fn_004cf4a0
    s32 find_contract(s32);  // fn_004cf5a0
    s32 next_item();  // fn_0068d1b0
    s8 is_on_shortlist(s32, s32);  // fn_00842080
    void update_shortlist_entry(s32, s32, s32, s8);  // fn_00843e10
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    void reset_target_slots(s32, s32);  // fn_0084aeb0
    void cancel_offer(Person *, s32, s16);  // fn_008bfcb0
    void react_to_broken_move(s32);  // fn_008c1290
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void close_linked_contract_offers(s32);  // fn_008c6db0
    void remove_future_transfer(s32);  // fn_008cbf70
    void post_offer_update_news(s32, s16);  // fn_008d5170
};

void T::cancel_offer(Person *offer_ref, s32 shortlist_entry, s16 reason)
{
    TransferManager *self = (TransferManager *)((s32)this);
    s32 item;
    s32 offer;
    s32 buying_club;
    s32 selling_club;
    s32 item_2;
    s32 exchange_list;
    s32 shortlist_slot;
    s32 item_3;
    s32 item_4;
    s32 person_club;
    s32 contract;
    s32 person;
    offer = offer_ref->id;
    selling_club = a_of(*(s32 *)(offer + 12));
    buying_club = *(s32 *)&clubs + *(s32 *)(offer + 8) * 581;
    person_club = 0;
    if (shortlist_entry != 0) {
        *(s8 *)(offer_ref->id + 45) = 1;
    }
    if (*(s8 *)(offer_ref->id + 44) == 19) {
        ((T *)(s32)self)->remove_future_transfer(offer_ref->id);
    }
    if (*(s8 *)(offer + 44) >= 11) {
        ((T *)*(s32 *)&contract_manager_2)->confirm_club_offers(*(s32 *)(offer + 12));
    }
    *(s8 *)(offer + 44) = 3;
    ((T *)(s32)self)->close_linked_contract_offers(offer);
    person = (s32)&((P110 *)*(s32 *)persons)[*(s32 *)(offer + 12)];
    contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(person);
    *(s32 *)&found_contract = contract;
    person_club = contract != 0 ? (s32)((StaffContracts *)contract)->club_index * 581 + *(s32 *)&clubs : 0;
    ((T *)(s32)self->player_search)->reset_target_slots(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581, person);
    if (*(s32 *)(offer + 4) != 0) {
        *(s32 *)(*(s32 *)(offer + 4) + 10) = *(s32 *)(*(s32 *)(offer + 4) + 2);
        while ((item_4 = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            ((T *)(s32)self->player_search)->reset_target_slots(person_club, *(s32 *)persons + *(s32 *)item_4 * 110);
        }
    }
    *(s8 *)(offer + 16) = 4;
    ((T *)(s32)self)->schedule_offer(offer, 10, 0);
    if (!(*(s8 *)(offer + 44) != 2 && *(s8 *)(offer + 44) != 3 && *(s8 *)(offer + 44) != 20 && *(s8 *)(offer + 44) != 15 && *(s8 *)(offer + 44) != 16 && *(s8 *)(offer + 44) != 4)) {
        if (!(*(s8 *)(offer + 44) == 15 && *(u8 *)(offer + 46) < 3)) {
            if (*(s32 *)offer != 0) {
                *(s32 *)(*(s32 *)offer + 10) = *(s32 *)(*(s32 *)offer + 2);
                while ((item_3 = ((T *)*(s32 *)offer)->next_item()) != 0) {
                    if (*(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) != 2 && *(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) != 3 && *(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) != 20 && *(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) != 15 && *(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) != 16 && *(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) != 4) {
                        goto go_on_4;
                    }
                    if (*(s8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 44) == 15 && *(u8 *)(*(s32 *)((s32)self->offer_records + *(s32 *)item_3 * 4) + 46) < 3) {
                        goto go_on_4;
                    }
                }
            }
            if (((Bits0_1 *)((s32)self->person_flags + *(s32 *)(offer + 12) * 8))->field != 0) {
                { u8 *at = (u8 *)((s32)self->person_flags + *(s32 *)(offer + 12) * 8); *(s8 *)at = ((PersonTransferState *)((s32)self->person_flags + *(s32 *)(offer + 12) * 8))->transfer_flags & 254; }
            }
        }
    }
go_on_4:;
    if (reason == 2) {
        ((T *)(s32)self)->react_to_broken_move(offer);
    }
    shortlist_slot = ((T *)(s32)self->player_search)->find_shortlist_slot(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581, *(s32 *)persons + *(s32 *)(offer + 12) * 110, *(s8 *)(offer + 17) != 11, 0);
    if (shortlist_slot != 0) {
        ((T *)(s32)self->player_search)->update_shortlist_entry(*(s32 *)persons + *(s32 *)(offer + 12) * 110, *(s32 *)&clubs + *(s32 *)(offer + 8) * 581, 1, (s8)(*(s8 *)shortlist_slot != 11));
    }
    ((T *)*(s32 *)all_transfers)->post_offer_update_news(offer, reason);
    ((T *)*(s32 *)&contract_manager_2)->remove_offer(*(s32 *)persons + *(s32 *)(offer + 12) * 110, *(s32 *)&clubs + *(s32 *)(offer + 8) * 581);
    exchange_list = *(s32 *)(offer + 4);
    *(s8 *)(offer + 16) = 0;
    if (exchange_list != 0) {
        *(s32 *)(exchange_list + 10) = *(s32 *)(exchange_list + 2);
        while ((item_2 = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            ((T *)*(s32 *)&contract_manager_2)->remove_offer_by_transfer(*(s32 *)persons + *(s32 *)item_2 * 110, *(s32 *)(offer + 32));
            *(s8 *)(item_2 + 4) = 0;
        }
    }
    if (*(s32 *)(offer + 4) != 0 && selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
        *(s32 *)(*(s32 *)(offer + 4) + 10) = *(s32 *)(*(s32 *)(offer + 4) + 2);
        while ((item = ((T *)*(s32 *)(offer + 4))->next_item()) != 0) {
            if (((T *)(s32)self->player_search)->is_on_shortlist(*(s32 *)persons + *(s32 *)item * 110, buying_club) != 0) {
                ((T *)(s32)self->player_search)->update_shortlist_entry(*(s32 *)persons + *(s32 *)item * 110, buying_club, 1, 0);
            }
        }
    }
}

// fn_008c0080 plays
struct T {
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s32 is_transfer_offer_over(s32);  // fn_008d0d90
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
void before() {}

void TransferManager::accept_offer(Person *offer_ref, s32 mark_read)
{
    s32 reasons;
    s32 item;
    TransferOffer *offer;
    ShortlistSlot2 *shortlist_slot;
    Club *selling_club;
    s8 involved_count;
    s32 news_count;
    s8 news_total;
    s32 exchange_list;
    s32 exchange_list_2;
    char *item_2;
    s8 status;
    Club *club;
    Person *exchange_person;
    Club *buying_club;
    s32 *record;
    double number;
    s32 demand;
    s8 squad_status;
    LinkedList *exchange_list_3;
    Person *shortlist_slot_2;
    s8 flag_byte;
    s32 person_id;
    char *person_flags;
    s32 flags_address;
    s32 item_3;
    LinkedList *linked_list;
    s8 status_2;
    s32 item_4;
    Club *club_2;
    LinkedList *exchange_list_4;
    Person *person;
    s32 person_field;
    s8 interest;
    Person *person_2;
    s32 buying_club_field;
    news_count = 0;
    Search search;
    record = (s32 *)offer_ref->id;
    person_2 = &persons[record[3]];
    buying_club = &clubs[record[2]];
    selling_club = club_unless_5(person_2);
    offer = (TransferOffer *)offer_ref->id;
    offer->refusal_count = 0;
    if (mark_read != 0) {
        offer->is_public = 1;
        this->player_search->flag_interested_club_slots(person_2, buying_club, (LinkedList *)*(s32 *)offer_ref->id);
    }
    buying_club_field = (s32)&offer->buying_club_id;
    offer->refusal_count = 0;
    offer->status = 5;
    if (((T *)news_manager)->does_club_have_human_manager((s32)&clubs[*(s32 *)buying_club_field]) != 0) {
        news_count = 1;
    }
    news_total = news_count;
    involved_count = news_count;
    if (selling_club != 0) {
        involved_count = news_total;
        if (((T *)news_manager)->does_club_have_human_manager((s32)selling_club) != 0) {
            involved_count = news_count + 1;
        }
    }
    post_offer_accepted_news(offer);
    if (offer->job == 11) {
        if (is_managed_by_human(buying_club, 0, 1, 0, 0) != 0) {
            interest = 1;
        } else {
            interest = this->player_search->get_planned_squad_status(person_2, buying_club, 0);
        }
        if (this->player_search->rate_player_interest(person_2, buying_club, 0, 0, interest, (Person *)&reasons) < 0.75) {
            post_offer_rejected_news(offer, reasons);
            person_field = (s32)&offer->person_id;
            offer->status = 15;
            offer->refusal_count = 3;
            person = &persons[*(s32 *)person_field];
            club_2 = club_of(person);
            this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], person);
            exchange_list_4 = offer->exchange_list;
            if (exchange_list_4 != 0) {
                exchange_list_4->current_node = exchange_list_4->head_node;
                item_4 = offer->exchange_list->next_item();
                if (item_4 != 0) {
                    do {
                        this->player_search->reset_target_slots(club_2, &persons[*(s32 *)item_4]);
                        item_4 = offer->exchange_list->next_item();
                    } while (item_4 != 0);
                }
            }
            schedule_offer(offer, 10, 0);
            status_2 = offer->status;
            if ((status_2 == 2 || status_2 == 3 || status_2 == 20 || status_2 == 15 || status_2 == 16 || status_2 == 4) && (status_2 != 15 || (u8)offer->refusal_count >= 3)) {
                linked_list = offer->linked_offers;
                if (linked_list != 0) {
                    linked_list->current_node = linked_list->head_node;
                    item_3 = offer->linked_offers->next_item();
                    if (item_3 != 0) {
                        do {
                            if (((T *)this)->is_transfer_offer_over(((s32 *)this->offer_records)[*(s32 *)item_3]) == 0) {
                                break;
                            }
                            item_3 = offer->linked_offers->next_item();
                        } while (item_3 != 0);
                    }
                }
                if (linked_list == 0 || item_3 == 0) {
                    person_id = (s32)offer->person_id;
                    person_flags = (char *)this->person_flags;
                    flag_byte = ((PersonTransferState *)((s32)person_flags + person_id * 8))->transfer_flags;
                    flags_address = (s32)person_flags + person_id * 8;
                    if ((s8)(flag_byte & 1) != 0) {
                        *(s8 *)flags_address = flag_byte & 254;
                    }
                }
            }
            shortlist_slot_2 = this->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], &persons[(s32)offer->person_id], offer->job != 11, 0);
            if (shortlist_slot_2 != 0) {
                this->player_search->update_shortlist_entry(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id], 1, (s8)(*(s8 *)shortlist_slot_2 != 11));
            }
            return;
        }
    }
    exchange_list_3 = offer->exchange_list;
    if (exchange_list_3 != 0) {
        exchange_list_3->current_node = exchange_list_3->head_node;
        item_2 = (char *)offer->exchange_list->next_item();
        if (item_2 != 0) {
            while (1) {
                exchange_person = &persons[*(s32 *)item_2];
                if (is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                    item_2[5] = 2;
                }
                demand = ((StaffContracts *)&search)->set_offer_terms(exchange_person, selling_club, -1, item_2[5], 11, 0, 0);
                squad_status = item_2[5];
                number = (double)demand;
                if ((double)((T *)finance_manager->get_club_finances(selling_club))->get_wage_limit_for_person((s32)exchange_person, squad_status) * 1.5 < number) {
                    club = (Club *)(contract_manager_2->calculate_player_value(exchange_person, buying_club, 0, -1, 0) + (s32)offer->fee);
                    post_player_removed_news(offer, exchange_person, club);
                    offer->exchange_list->remove_matching_item(item_2);
                    this->person_flags[exchange_person->id].exchange_offer_count--;
                    offer->fee = club;
                    if (selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
                        player_decides_on_offers(offer_ref, 1);
                        status = offer->status;
                        if ((status == 2 || status == 3 || status == 20 || status == 15 || status == 16 || status == 4) && (status != 15 || (u8)offer->refusal_count >= 3)) {
                            exchange_list_2 = (s32)offer->exchange_list;
                            if (((LinkedList *)exchange_list_2)->item_count == 0) {
                                if (exchange_list_2 != 0) {
                                    ((CompScreens *)exchange_list_2)->delete_all_items();
                                    delete_object(exchange_list_2);
                                }
                                offer->exchange_list = 0;
                            }
                            return;
                        }
                    }
                }
                item_2 = (char *)offer->exchange_list->next_item();
                if (item_2 == 0) {
                    break;
                }
            }
        }
        exchange_list = (s32)offer->exchange_list;
        if (((LinkedList *)exchange_list)->item_count == 0) {
            if (exchange_list != 0) {
                ((CompScreens *)exchange_list)->delete_all_items();
                delete_object(exchange_list);
            }
            offer->exchange_list = 0;
        }
    }
    if (involved_count != 0) {
        post_contract_talks_news(offer);
    }
    schedule_offer(offer, 0, 1);
    if (offer->exchange_list != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
        offer->exchange_list->current_node = offer->exchange_list->head_node;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                shortlist_slot = (ShortlistSlot2 *)this->player_search->find_shortlist_slot(selling_club, &persons[*(s32 *)item], 0, 0);
                if (shortlist_slot != 0) {
                    shortlist_slot->field_17 = offer->offer_id;
                }
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
}

// fn_008c0660 exact
struct Bits0_1 {
    u8 field : 1;
};

void TransferManager::agree_offer(Person *offer_ref, s32 mark_read)
{
    TransferOfferHead *offer_record;
    s32 item;
    s32 item_2;
    s32 *pointer;
    Club *selling_club;
    StaffContracts *contract;
    Club *clubs_2;
    Person *person;
    s32 blocked;
    if (mark_read != 0) {
        *(s8 *)(offer_ref->id + 45) = 1;
    }
    blocked = contract_manager_2->respond_to_offer_entry((TransferOffer *)offer_ref->id);
    *(s8 *)(offer_ref->id + 44) = 8;
    post_offer_accepted_news((TransferOffer *)offer_ref->id);
    if (blocked != 0) {
        post_offer_rejected_news((TransferOffer *)offer_ref->id, 0);
        *(s8 *)(offer_ref->id + 44) = 15;
        *(s8 *)(offer_ref->id + 46) = 3;
        pointer = (s32 *)offer_ref->id;
        person = &persons[pointer[3]];
        contract = (StaffContracts *)contract_manager_2->find_contract(person);
        clubs_2 = clubs;
        found_contract = (PersonContract *)contract;
        if (contract != 0) {
            selling_club = &clubs_2[(s32)contract->club_index];
        } else {
            selling_club = 0;
        }
        this->player_search->reset_target_slots(&clubs_2[pointer[2]], person);
        if (pointer[1] != 0) {
            ((LinkedList *)pointer[1])->current_node = ((LinkedList *)pointer[1])->head_node;
            item_2 = ((LinkedList *)pointer[1])->next_item();
            if (item_2 != 0) {
                do {
                    this->player_search->reset_target_slots(selling_club, &persons[*(s32 *)item_2]);
                    item_2 = ((LinkedList *)pointer[1])->next_item();
                } while (item_2 != 0);
            }
        }
        schedule_offer((TransferOffer *)offer_ref->id, 10, 0);
        offer_record = (TransferOfferHead *)offer_ref->id;
        if (offer_record->status != 2 && offer_record->status != 3 && offer_record->status != 20 && offer_record->status != 15 && offer_record->status != 16 && offer_record->status != 4) {
            return;
        }
        if (offer_record->status == 15 && offer_record->field_2e < 3) {
            return;
        }
        if (offer_record->linked_offers != 0) {
            offer_record->linked_offers->current_node = offer_record->linked_offers->head_node;
            item = offer_record->linked_offers->next_item();
            if (item != 0) {
                do {
                    if (((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status != 2 && ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status != 3 && ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status != 20 && ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status != 15 && ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status != 16 && ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status != 4) {
                        return;
                    }
                    if (((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->status == 15 && (u8)((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item])->refusal_count < 3) {
                        return;
                    }
                    item = offer_record->linked_offers->next_item();
                } while (item != 0);
            }
        }
        if (((Bits0_1 *)&this->person_flags[offer_record->field_c])->field != 0) {
            this->person_flags[offer_record->field_c].transfer_flags = this->person_flags[offer_record->field_c].transfer_flags & 254;
        }
    }
}

// fn_008c0810 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 persons[];
extern "C" s32 finance_manager;
extern "C" u8 game_date[];
extern "C" s32 all_transfers;
s32 is_listed_at_own_request(s32, s32);  // fn_00544600
s32 is_disliked_club(s32, s32);  // fn_00547d30
s32 is_favourite_club(s32, s32);  // fn_00547d60
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" void delete_object(s32);  // fn_00944c94
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s64 get_transfer_funds(s32, s32, s32, s32, s32);  // fn_00598800
    s32 get_club_finances(s32);  // fn_005a0590
    void delete_all_items();  // fn_0068d040
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void copy_list_from(s32);  // fn_0068d2f0
    s32 calculate_transfer_offer(s32, s32, s32, s32, s32, s32);  // fn_00840d80
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s8 get_concerns();  // fn_008676f0
    void add_complaint(s32, s32);  // fn_00867700
    void add_transfer_offer(s32, s32);  // fn_008be300
    void cancel_offer(s32, s32, s32);  // fn_008bfcb0
    void complete_offer(Person *, s32);  // fn_008c0810
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void clear_offer();  // fn_008e5680
    void destroy_transfer_offer();  // fn_008e5710
    s32 get_total_value(s32, s32, s32, s32);  // fn_008e7a70
    s32 get_perceived_value(s32, s32, s32, s32, s32);  // fn_008e7b50
};

#pragma optimize("p", on)
void T::complete_offer(Person *offer_handle, s32 is_direct)
{
    TransferManager *self = (TransferManager *)((s32)this);
    u8 frame__8[68];
    s32 offer_out;
    u8 *offer_copy_tail = frame__8 + 18;
    s32 source_handle;
    double scaled_player_value;
    s32 player_value;
    double value_multiplier;
    ((T *)(u32)(u8 *)&frame__8)->clear_offer();
    if (is_direct != 0) {
        source_handle = (s32)offer_handle;
    } else {
        s32 pending_offer = offer_handle->id;
        s32 slot_index = *(s32 *)(pending_offer + 40);
        if (slot_index == -1) {
            *(s8 *)(pending_offer + 44) = 16;
            ((T *)(s32)self)->schedule_offer(offer_handle->id, 1, 0);
            ((T *)(u32)(u8 *)&frame__8)->destroy_transfer_offer();
            return;
        }
        if (slot_index < self->offer_slot_count) {
            source_handle = self->offers + slot_index * 4;
        } else {
            source_handle = self->offers;
        }
    }
    s32 source_offer = *(s32 *)source_handle;
    *(s32 *)((u8 *)&frame__8 + 0) = *(s32 *)source_offer;
    *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(source_offer + 4);
    *(s32 *)((u8 *)&frame__8 + 8) = *(s32 *)(source_offer + 8);
    *(s32 *)((u8 *)&frame__8 + 12) = *(s32 *)(source_offer + 12);
    *(s8 *)((u8 *)&frame__8 + 16) = *(s8 *)(source_offer + 16);
    s32 source_tail_address = source_offer + 18;
    *(s8 *)((u8 *)&frame__8 + 17) = *(s8 *)(source_offer + 17);
    ((T *)(u32)offer_copy_tail)->copy_date(source_tail_address);
    *(s8 *)(offer_copy_tail + 8) = *(s8 *)(source_offer + 26);
    *(s32 *)(offer_copy_tail + 9) = *(s32 *)(source_offer + 27);
    *(s8 *)(offer_copy_tail + 13) = *(s8 *)(source_offer + 31);
    *(Words2 *)(offer_copy_tail + 14) = *(Words2 *)(source_offer + 32);
    *(s32 *)(offer_copy_tail + 22) = *(s32 *)(source_offer + 40);
    *(s8 *)(offer_copy_tail + 26) = *(s8 *)(source_offer + 44);
    *(s8 *)(offer_copy_tail + 27) = *(s8 *)(source_offer + 45);
    *(s8 *)(offer_copy_tail + 28) = *(s8 *)(source_offer + 46);
    *(s8 *)(offer_copy_tail + 29) = *(s8 *)(source_offer + 47);
    ((SBits0_4 *)(offer_copy_tail + 30))->field = ((SBits0_4 *)(source_offer + 48))->field;
    ((Bits32_0_4 *)(offer_copy_tail + 31))->field = ((Bits32_0_4 *)(source_offer + 49))->field;
    s32 appearance_fee_address = source_offer + 53;
    *(s32 *)(offer_copy_tail + 35) = *(s32 *)(source_offer + 53);
    s32 clause_block_address = source_offer + 58;
    *(s8 *)(offer_copy_tail + 39) = *(s8 *)(appearance_fee_address + 4);
    *(s32 *)(offer_copy_tail + 40) = *(s32 *)clause_block_address;
    *(s8 *)(offer_copy_tail + 44) = *(s8 *)(clause_block_address + 4);
    *(s8 *)(offer_copy_tail + 45) = *(s8 *)(source_offer + 63);
    s8 instalments = *(s8 *)(source_offer + 64);
    *(s32 *)&frame__8 = 0;
    *(s8 *)(offer_copy_tail + 46) = instalments;
    *(s32 *)(offer_copy_tail + 22) = -1;
    if (*(s32 *)((u8 *)&frame__8 + 4) != 0) {
        s32 new_exchange_list = (u32)new ListObject();
        *(s32 *)((u8 *)&frame__8 + 4) = new_exchange_list;
        ((T *)new_exchange_list)->copy_list_from(*(s32 *)(*(s32 *)source_handle + 4));
    }
    s32 offer_record = *(s32 *)source_handle;
    s32 person = *(s32 *)persons + *(s32 *)(offer_record + 12) * 110;
    s32 buying_club = *(s32 *)&clubs + *(s32 *)(offer_record + 8) * 581;
    s32 shortlist_entry = ((T *)(s32)self->player_search)->find_shortlist_slot(buying_club, person, *(s8 *)(offer_handle->id + 17) != 11, 0);
    if (shortlist_entry == 0) {
        ((T *)(s32)self)->cancel_offer((s32)offer_handle, shortlist_entry, 2);
    } else {
        s32 wage_budget = ((T *)(s32)((TransferManager *)all_transfers)->player_search)->calculate_transfer_offer(buying_club, person, shortlist_entry, (u32)&offer_out, -1, 1);
        s32 total_wages = ((T *)(u32)(u8 *)&frame__8)->get_perceived_value(0, 1, 1, 1, 1);
        s32 exchange_list = *(s32 *)((u8 *)&frame__8 + 4);
        s32 saved_wages = 0;
        if (exchange_list != 0) {
            *(s32 *)(exchange_list + 10) = *(s32 *)(exchange_list + 2);
            s32 item = ((T *)*(s32 *)((u8 *)&frame__8 + 4))->next_item();
            if (item != 0) {
                saved_wages = 0;
                do {
                    s32 exchange_person = *(s32 *)persons + *(s32 *)item * 110;
                    s32 exchange_club = club_of(exchange_person);
                    s32 asking_price = ((T *)*(s32 *)&contract_manager_2)->calculate_asking_price(buying_club, exchange_club, exchange_person, 0, 1, 1);
                    s32 wages_with_exchange = asking_price + total_wages;
                    if (wages_with_exchange > wage_budget) {
                        saved_wages += asking_price;
                        ((T *)*(s32 *)((u8 *)&frame__8 + 4))->remove_matching_item(item);
                    } else {
                        total_wages = wages_with_exchange;
                    }
                    item = ((T *)*(s32 *)((u8 *)&frame__8 + 4))->next_item();
                } while (item != 0);
            } else {
                saved_wages = 0;
            }
            s32 remaining_list = *(s32 *)((u8 *)&frame__8 + 4);
            if (*(s16 *)remaining_list == 0) {
                if (remaining_list != 0) {
                    ((T *)remaining_list)->delete_all_items();
                    delete_object(remaining_list);
                }
                *(s32 *)((u8 *)&frame__8 + 4) = 0;
            }
        }
        ((Bits32_0_4 *)(offer_copy_tail + 31))->field = 2;
        if (total_wages > wage_budget) {
            ((T *)(s32)self->player_search)->update_shortlist_entry(person, buying_club, 1, (s8)(*(s8 *)shortlist_entry != 11));
            ((T *)(s32)self)->cancel_offer((s32)offer_handle, 0, 2);
            s32 current_club = club_unless_5(person);
            if (current_club != 0) {
                s32 contract = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, current_club);
                if (contract != 0 && buying_club != 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > ((Person *)person)->loyalty * 5 + ((Person *)person)->professionalism + 210 && (*(s16 *)(current_club + 128) + 1250 < ((Club *)buying_club)->reputation || is_listed_at_own_request(person, 0) != 0 || (s8)(((T *)contract)->get_concerns() & 8) != 0 || (s8)(((PersonContract *)contract)->contract_flags & 20) != 0)) {
                    if (is_managed_by_human(current_club, 0, 1, 0, 0) != 0) {
                        player_value = ((T *)*(s32 *)&contract_manager_2)->calculate_player_value(person, current_club, 0, -1, 1);
                    } else {
                        player_value = ((T *)*(s32 *)&contract_manager_2)->calculate_player_value(person, current_club, 0, -1, 0);
                    }
                    s8 leaving_eagerness = 0;
                    s32 contract_flag_bits = *(s32 *)(contract + 69);
                    if (contract_flag_bits != 0) {
                        leaving_eagerness = 5;
                    }
                    if ((contract_flag_bits & 257) != 0) {
                        leaving_eagerness += 5;
                    }
                    s8 person_ambition = ((Person *)person)->ambition;
                    if (person_ambition == 20) {
                        leaving_eagerness += 2;
                    } else if (person_ambition > 15) {
                        leaving_eagerness++;
                    }
                    s8 person_loyalty = ((Person *)person)->loyalty;
                    if (person_loyalty == 1) {
                        leaving_eagerness += 3;
                    } else if (person_loyalty < 5) {
                        leaving_eagerness++;
                    } else if (person_loyalty == 20) {
                        leaving_eagerness -= 3;
                    } else if (person_loyalty > 15) {
                        leaving_eagerness--;
                    }
                    if (is_favourite_club(person, current_club) != 0) {
                        leaving_eagerness -= 2;
                    } else if (is_disliked_club(person, current_club) != 0) {
                        leaving_eagerness += 2;
                    }
                    s8 player_age = *(s8 *)(person + 24);
                    if (player_age < 20) {
                        leaving_eagerness -= 4;
                    } else if (player_age < 23) {
                        leaving_eagerness -= 2;
                    }
                    if (leaving_eagerness > 10) {
                        value_multiplier = 0.8999999761581421;
                    } else if (leaving_eagerness > 8) {
                        value_multiplier = 0.949999988079071;
                    } else if (leaving_eagerness > 5) {
                        value_multiplier = 1.0;
                    } else if (leaving_eagerness > 3) {
                        value_multiplier = 1.100000023841858;
                    } else if (leaving_eagerness > 1) {
                        value_multiplier = 1.25;
                    } else if (leaving_eagerness == 0) {
                        value_multiplier = 1.75;
                    } else if (leaving_eagerness < -2) {
                        value_multiplier = 2.5;
                    } else if (leaving_eagerness < 0) {
                        value_multiplier = 2.0;
                    } else {
                        value_multiplier = 1.5;
                    }
                    if (player_value < 0x7a120) {
                        scaled_player_value = (double)player_value * 8.0;
                    } else {
                        double player_value_as_double = (double)player_value;
                        if (player_value < 0x2625a0) {
                            double excess_over_half_million = player_value_as_double - 500000.0;
                            scaled_player_value = excess_over_half_million + excess_over_half_million + 2000000.0;
                        } else {
                            scaled_player_value = (player_value_as_double - 2500000.0) * 1.25 + 6000000.0;
                        }
                    }
                    s32 complaint_limit = (s32)(value_multiplier * (double)(s32)scaled_player_value);
                    if (total_wages > 0x10b0760 || (double)total_wages > (double)complaint_limit * 1.5 || total_wages > 0x3d090 && total_wages > complaint_limit && random_below(((Person *)person)->temperament + 1) == 0) {
                        ((T *)contract)->add_complaint(0x800000, 0);
                    }
                }
            }
        } else {
            s32 budget_surplus = wage_budget - total_wages;
            if (saved_wages >= budget_surplus) {
                saved_wages = budget_surplus;
            }
            if (saved_wages < 0) {
                saved_wages = 0;
            }
            *(s32 *)(offer_copy_tail + 9) += saved_wages;
            s32 total_value = ((T *)(u32)(u8 *)&frame__8)->get_total_value(0, 1, 0, 1);
            if (((T *)((T *)finance_manager)->get_club_finances(buying_club))->get_transfer_funds(person, 0, 0, 1, 0) < total_value) {
                ((T *)(s32)self->player_search)->update_shortlist_entry(person, buying_club, 1, (s8)(*(s8 *)shortlist_entry != 11));
                ((T *)(s32)self)->cancel_offer((s32)offer_handle, 0, 2);
            } else if (is_direct == 0) {
                ((T *)(s32)self)->add_transfer_offer((u32)(u8 *)&frame__8, 0);
            }
        }
    }
    ;
    ((T *)(u32)(u8 *)&frame__8)->destroy_transfer_offer();
}

// fn_008c0f40 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Words2 { u32 at[2]; };
struct TransferOfferObject { u8 body[68]; TransferOfferObject(); ~TransferOfferObject(); };  // fn_008e5680_008e5710
struct T {
    Words2 add_weeks_to_date(u32);  // fn_0054c770
};

void TransferManager::accept_loan_back_offer(Person *arg)
{
    TransferManager *self = this;
    char scratch__18[68];
    u32 *rec;
    Club *a;
    Person *b;
    LinkedList *p;
    u32 node = 0;
    rec = (u32 *)arg->id;
    b = &persons[rec[3]];
    a = &clubs[rec[2]];
    p = self->rival_list;
    if (p) {
        p->current_node = p->head_node;
        node = self->rival_list->next_item();
        while (node) {
            if ((u32)b->id == *(u32 *)node && (u32)a->id == *(u32 *)(node + 4)) {
                break;
            }
            node = self->rival_list->next_item();
        }
    }
    if (!node) {
        {
            char file_name[256];
            char file_type[256];
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xb11);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        *(u8 *)((u32)arg->id + 0x2c) = 0x10;
        self->schedule_offer((TransferOffer *)arg->id, 1, 0);
        return;
    } else {
        if (!contract_manager_2->find_contract(b)) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(transfer_manager_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0xb1a);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            *(u8 *)((u32)arg->id + 0x2c) = 0x10;
            self->schedule_offer((TransferOffer *)arg->id, 1, 0);
            return;
        } else {
            s8 pct = (s8)((s32)(*(u32 *)(node + 12) * 100) / (s32)contract_manager_2->find_contract(b)->wage);
            pct = (s8)(pct / 10 * 10);
            u32 limit = ((Finance *)finance_manager->get_club_finances(a))->get_wage_limit_for_person(b, 0xffffffffu);
            while (pct > 0) {
                if ((s32)((u32)contract_manager_2->find_contract(b)->wage * (s32)pct) / 100 <= (s32)limit) {
                    break;
                }
                pct = (s8)(pct - 10);
            }
            if (pct < 0) {
                pct = 0;
            }
            { Words2 d = *(Words2 *)&game_date;
                if (date_later((u32)&d, node + 0x2d) || ((DbFiles *)(node + 0x2d))->get_days_since((Club *)*(u32 *)&game_date, game_date_second_word) < 7) {
                    ;
                    ;
                    ((ClubRecords2 *)(node + 0x2d))->copy_date((Date *)&((T *)&game_date)->add_weeks_to_date(2));
                }
            }
            u32 x = (u32)(s32)*(s8 *)(node + 0x1d);
            u32 y = (u32)(s32)*(s8 *)(node + 0x1c);
            TransferOfferObject offer;
            ((TransferOffer *)&offer)->set_up_loan_offer(b, a);
            {
                Search o_scratch_5c;
                ((StaffContracts *)&o_scratch_5c)->set_loan_contract(b, a, (Date *)(node + 0x2d), (u32)(s32)pct, y, x);
                self->add_transfer_offer((TransferOffer *)&offer, (StaffContracts *)&o_scratch_5c);
                contract_manager_2->add_contract_offer((StaffContracts *)&o_scratch_5c, *(u32 *)((u8 *)&offer + 32), *(u32 *)((u8 *)&offer + 36), 11, 0, 1, 0);
            }
            return;
        }
    }
}

// fn_008c1290 plays
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
extern "C" double pow(double, double);
#pragma optimize("p", on)

void TransferManager::react_to_broken_move(TransferOffer *offer)
{
    Club *old_club;
    Person *person;
    s8 *contract;
    Club *buying_club;
    old_club = club_of(&persons[(s32)offer->person_id]);
    buying_club = &clubs[(s32)offer->buying_club_id];
    person = &persons[(s32)offer->person_id];
    if (buying_club->reputation > random_below(0x1676) + 0x109a) {
        offer->is_public = 1;
    }
    if (offer->is_public == 1 && old_club != 0 && buying_club != 0 && person->player != 0) {
        contract = (s8 *)contract_manager_2->find_contract(person);
        s8 squad_status = this->player_search->get_planned_squad_status(person, buying_club, 0);
        double interest = this->player_search->rate_player_interest(person, buying_club, 1, 0, squad_status, 0);
        double interest_power = pow(interest, 4.0);
        double interest_scale = interest * 300.0;
        if (interest_power < interest_scale) {
            interest_scale = interest_power;
        }
        s16 patience = (s32)(pow((double)person->temperament, 2.0) * 8.0 - 1600.0) - person->player->current_reputation / 40 - (s32)interest_scale - (s32)pow((double)person->ambition, 2.0) + (s32)pow((double)person->professionalism, 3.0) + (s32)pow((double)person->loyalty, 3.0);
        if (contract != 0) {
            if ((s8)(contract[78] & 8) != 0) {
                patience += (-2000 - random_below(0x1770));
            }
            if (interest >= 5.5 && patience < -random_below(700) && (patience < -4000 || person->professionalism + person->loyalty < 15) && person->player->current_reputation > 3500) {
                s32 wage = (s32)((double)((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)old_club, 0, -1, 0) * 1.5);
                s32 new_wage = (s32)((double)(s32)contract_manager_2->calculate_asking_price(old_club, buying_club, person, 0, 1, 1) * 0.8);
                s32 offered_wage = offer->get_perceived_value(0, 0, 0, 1, 1);
                s32 lower_wage = new_wage;
                if (wage < new_wage) {
                    lower_wage = wage;
                }
                if (offered_wage >= lower_wage) {
                    ((StaffContracts *)contract)->add_complaint(128, 0);
                    if (person->player->current_reputation > 0x1482) {
                        s8 age = *(s8 *)&person->age;
                        if (age > 18 && age < 32 && patience < -0x1f40 && ((StaffContracts *)contract)->wants_to_leave() != 0 && this->person_flags[person->id].offer_count == 0 && awol_manager->is_person_awol(person, 0) == 0) {
                            awol_manager->send_person_awol(person, buying_club, 1);
                            s8 personality = contract[68];
                            s32 roll = personality - random_below(200);
                            if (roll + random_below(400) < -150) {
                                add_disliked_club(person, old_club, 1);
                            }
                        }
                    }
                    if (interest <= 10.0 && patience >= -0x1388) {
                        if (wage >= new_wage) {
                            wage = new_wage;
                        }
                        if ((double)offered_wage * 0.75 <= (double)wage) {
                            return;
                        }
                    }
                    add_disliked_person(person, old_club->manager, 1);
                }
            }
        }
    }
}

// fn_008c16b0 exact
ClubRecords2 *TransferManager::add_listed_player(Person *person, s32 status, s32 value)
{
    u8 record[12];
    char file_type[256];
    char file_name[256];
    ClubRecords2 *result;
    if (contract_manager_2->find_second_contract(person) != 0) {
        split_path(transfer_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3046);
        result = (ClubRecords2 *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    *(s32 *)record = person->id;
    *(s8 *)&record[4] = status;
    *(s32 *)&record[5] = value;
    return ((LinkedList *)&this->listed_players)->append_item((u32)record, 9);
}

// fn_008c1780 exact
#pragma pack(push, 1)
struct L { s16 h; s32 head; s32 x; s32 cur; s32 next_item(); };
#pragma pack(pop)

u8 TransferManager::count_listed_players(Club *club)
{
    char unused[256];
    char unused_2[256];
    Club *linked_club;
    s8 count = 0;
    if (club == 0) {
        REPORT_ERROR(transfer_manager_source, 3076);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    L *l = (L *)&this->listed_players;
    l->cur = l->head;
    s32 entry = ((LinkedList *)l)->next_item();
    if (entry != 0) {
        do {
            if (persons[*(s32 *)entry].club == club || persons[*(s32 *)entry].club == linked_club && linked_club != 0) {
                count++;
            }
            entry = ((LinkedList *)l)->next_item();
        } while (entry != 0);
    }
    return count;
}

// fn_008c1870 exact
u32 TransferManager::is_player_listed(Person *target)
{
    TransferManager *self = this;
    LinkedList *list;
    ListNode *first;
    list = (LinkedList *)&self->listed_players;
    first = self->first_listed_player;
    list->current_node = first;
    u32 entry = list->next_item();
    while (entry) {
        u32 desired = target->id;
        u32 current = *(u32 *)entry;
        if (desired == current) {
            return 1;
        }
        entry = list->next_item();
    }
    return 0;
}

// fn_008c18c0 plays alone
#include "game.h"
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
void before() {}

void TransferManager::release_listed_players()
{
    YearRatings *list;
    s32 entry;
    Club *club;
    Person *person;
    s32 roll;
    Person *manager;
    s32 wage;
    List found;
    List empty;
    list = (YearRatings *)&this->listed_players;
    *(s32 *)&found = (s32)list->ratings;
    *(s32 *)((u8 *)&found + 4) = list->rating_count;
    *(s32 *)((u8 *)&found + 8) = list->rating_capacity;
    *(s16 *)((u8 *)&found + 12) = list->rating_year;
    *(s32 *)((u8 *)&found + 10) = *(s32 *)((u8 *)&found + 2);
    entry = ((LinkedList *)&found)->next_item();
    if (entry != 0) {
        do {
            person = &persons[*(s32 *)entry];
            club = club_of(person);
            if (club != 0) {
                if (((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
                    if (*(s8 *)(entry + 4) == 0) {
                        wage = manager_manager->judge_player_departure(person, club);
                        if ((s16)wage != 0) {
                            manager_manager->send_player_exit_news(person, club, wage);
                            entry = ((LinkedList *)&found)->next_item();
                            continue;
                        }
                        if (*(s8 *)(entry + 4) == 0) {
                            add_disliked_club(person, club, 0);
                            manager = club->manager;
                            if (manager != 0) {
                                add_disliked_person(person, manager, 1);
                            }
                        }
                        manager_manager->apply_release_penalty(person, club);
                        if (*(s8 *)(entry + 4) == 0) {
                            roll = random_below(person->professionalism);
                            if (roll < random_below(20) || is_favourite_club(person, club) != 0) {
                                add_disliked_person(person, club->manager, 1);
                            }
                        }
                    }
                } else if (*(s8 *)(entry + 4) == 0) {
                    roll = random_below(person->professionalism);
                    if (roll < random_below(20) || is_favourite_club(person, club) != 0) {
                        add_disliked_person(person, club->manager, 1);
                    }
                }
                staff_records->record_contract_expiry(person);
                cancel_offers_for_player(person);
                release_player(person, club, *(s8 *)(entry + 4), *(s32 *)(entry + 5), 0);
            }
            entry = ((LinkedList *)&found)->next_item();
        } while (entry != 0);
    }
    *(s32 *)&found = *(s32 *)&empty;
    *(s32 *)((u8 *)&found + 4) = *(s32 *)((u8 *)&empty + 4);
    *(s16 *)((u8 *)&found + 12) = *(s16 *)((u8 *)&empty + 12);
    *(s32 *)((u8 *)&found + 8) = *(s32 *)((u8 *)&empty + 8);
    ((LinkedList *)list)->clear_list();
}

// fn_008c1af0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 return_from_awol(s32);  // fn_004196a0
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_6 {
    u8 field : 6;
};

StaffContracts *TransferManager::release_player(Person *person, Club *club, s32 reason, s32 payoff, s32 is_retiring_2)
{
    char text[8];
    char file_type[256];
    char file_name[256];
    Club *contract_club;
    Club *old_club;
    char *records;
    StaffContracts *contract = contract_manager_2->find_second_contract(person);
    if (contract == 0) {
        s32 capacity = this->past_transfer_capacity;
        if (capacity == this->past_transfer_count) {
            records = this->past_transfers;
            s32 new_capacity = capacity + 100;
            this->past_transfer_capacity = new_capacity;
            if (records == 0) {
                this->past_transfers = (char *)allocate(new_capacity * 37);
            } else {
                this->past_transfers = (char *)resize_memory_block((s32)records, new_capacity * 37);
            }
            if (this->past_transfers == 0) {
                split_path(transfer_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 3305, release_player_text_1);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                return (StaffContracts *)show_message(message_title, message_body, 0);
            }
        }
        s32 record = this->past_transfer_count * 37 + (s32)this->past_transfers;
        this->past_transfer_count++;
        s32 club_id = -1;
        *(s32 *)(record + 16) = -1;
        if (club != 0) {
            club_id = club->id;
        }
        *(s32 *)(record + 20) = club_id;
        ((T *)(record + 29))->copy_date((u32)text, (u32)&game_date);
        *(s32 *)record = person->id;
        *(s32 *)(record + 4) = person->first_name->id;
        *(s32 *)(record + 8) = person->second_name->id;
        *(s32 *)(record + 12) = person->common_name->id;
        if (is_retiring_2 != 0) {
            *(s8 *)(record + 28) = 5;
        } else {
            *(s8 *)(record + 28) = 3;
        }
        *(s32 *)(record + 24) = 0;
        if (is_retiring_2 == 0) {
            if (person->player != 0) {
                ((PlayerStats *)player_stats)->archive_season_stats(person, 0, 0, -1, reason, 0);
            }
            if (club != 0) {
                StaffContracts *old_contract = contract_manager_2->find_contract(person);
                if (payoff == -1) {
                    if (old_contract != 0 && ((Bits0_6 *)&old_contract->contract_type)->field == 2) {
                        payoff = ((T *)old_contract)->get_days_until_expiry() * old_contract->wage / 7;
                    } else {
                        payoff = 0;
                    }
                }
                ((Finance2 *)finance_manager->get_club_finances(club))->add_payoff_expense(payoff);
                this->player_search->update_shortlist_entry(person, club, 4, 2);
                old_club = person->club;
                if (old_club != 0) {
                    tactics_manager->remove_player_from_tactics(old_club, person, 1, 1);
                    tactics_manager->remove_player_from_tactics(person->club, person, 0, 1);
                    remove_person_from_club(person->club, person, 0, 1, 0);
                }
                ((T *)&person->joined_club)->copy_date((u32)text, (u32)&game_date);
            }
            if (club_of(person) != 0) {
                contract_club = club_of(person);
                contract_manager_2->remove_offer(person, contract_club);
            }
            contract_manager_2->clear_first_contract(person);
            person->value = 0;
            person->squad_selected_for = 0;
            remove_next_sale_clause(person);
            remove_appearance_clause(person);
            remove_bonus_clause(person);
            update_work_permit(person, 0);
            return (StaffContracts *)((T *)awol_manager)->return_from_awol((s32)person);
        }
        return (StaffContracts *)is_retiring_2;
    }
    return contract;
}

// fn_008c1e40 exact
struct T {
    s32 add_contract_offer(s32, s32, s32, u8, s32, s32, s32);  // fn_004cc490
    s32 offer_new_contract(s32, s32, s32, s32, s32, s32, s32);  // fn_004cda70
    void update_shortlist_entry(s32, s32, s32, s8);  // fn_00843e10
    s32 cancel_offer(s32, s32, s32);  // fn_008bfcb0
    s32 remove_player_from_offers(s32, s32, s32, s32);  // fn_008c41c0
    u32 offer_contract_to_player(s32, Person *, u32);  // fn_008c1e40
};

u32 T::offer_contract_to_player(s32 club, Person *person, u32 offer_ref)
{
    TransferManager *self = (TransferManager *)this;
    Search search;
    if (((T *)contract_manager_2)->offer_new_contract((s32)person, club, (u32)&search, (s32)((TransferOffer *)offer_ref)->offer_id, 0, 0x3ff00000, 2) == 0) {
        TransferOffer *offer = (TransferOffer *)offer_ref;
        if (person->id == (s32)offer->person_id) {
            s32 competitor = (s32)self->player_search->find_shortlist_slot((Club *)club, person, offer->job != 11, 0);
            if (competitor != 0) {
                ((T *)self->player_search)->update_shortlist_entry((s32)person, club, 1, (s8)(*(s8 *)competitor != 11));
            }
            return ((T *)self)->cancel_offer((u32)&offer_ref, 0, 22);
        }
        *(s32 *)&offer->fee += person->value;
        return ((T *)all_transfers)->remove_player_from_offers((s32)person, (s32)offer_ref, 1, 22);
    }
    return ((T *)contract_manager_2)->add_contract_offer((u32)&search, (s32)((TransferOffer *)offer_ref)->offer_id, (s32)((TransferOffer *)offer_ref)->news_serial, 11, 0, 1, 0);
}

// fn_008c1f80 exact
u32 TransferManager::read_offer(s32 idx)
{
    char unused[256];
    char unused_2[256];
    s8 *offer;
    s32 result;
    if (idx < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 3473);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    } else {
        if (idx >= this->offer_total) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(transfer_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3478);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        } else {
            offer = (s8 *)((s32 *)this->offer_records)[idx];
            if (offer != 0) {
                if (offer[31] != 1) {
                    offer[44] = offer[44] == 6 ? 8 : 7;
                }
            }
            return (u32)offer;
        }
    }
}

// fn_008c2060 exact
void TransferManager::mark_exchange_player_agreed(s32 idx, Person *person)
{
    char unused[256];
    char unused_2[256];
    TransferOffer *offer;
    s32 all_agreed;
    s32 entry;
    all_agreed = 1;
    if (idx < 0) {
        REPORT_ERROR(transfer_manager_source, 3523);
        return;
    }
    if (idx >= this->offer_total) {
        REPORT_ERROR(transfer_manager_source, 3528);
    } else {
        offer = (TransferOffer *)((s32 *)this->offer_records)[idx];
        if (offer != 0) {
            offer->exchange_list->current_node = offer->exchange_list->head_node;
            entry = offer->exchange_list->next_item();
            if (entry != 0) {
                do {
                    if (*(s32 *)entry == (s32)person) {
                        *(s8 *)(entry + 4) = 1;
                    }
                    if (*(s8 *)(entry + 4) != 0) {
                        all_agreed = 0;
                    }
                    entry = offer->exchange_list->next_item();
                } while (entry != 0);
                if (all_agreed == 0) {
                    return;
                }
            }
            offer->status = offer->status == 7 ? 8 : 6;
        }
    }
}

// fn_008c2180 plays alone
#include "game.h"
struct T {
    void close_linked_contract_offers(s32);  // fn_008c6db0
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
struct Bits0_6 {
    u8 field : 6;
};
SLOT(1, V4_0, void, (s32));
SLOT(2, V8_1, void, (s32));
SLOT(8, V20_4, void, (s32, s32, s32, s32));
namespace here {
    void set_playing_squad_status(s32, s32);  // fn_00540980
}
void before() {}

void TransferManager::agree_player_terms(Person *person, s32 idx, StaffContracts *contract, s8 squad_status, LinkedList *list)
{
    Club *club[2];
    u8 text[8];
    TransferOffer *offer;
    Club *selling_club;
    s32 club_offset_factor;
    s32 club_index;
    s32 club_partial_address;
    s8 person_flag_value;
    s32 person_id;
    char *person_flags;
    s32 person_flag_address;
    s32 item;
    TransferOffer *offer_record;
    s8 offer_status;
    LinkedList *linked_list;
    s8 status;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    StaffContracts *is_human;
    s32 found_rules;
    s32 *slot;
    s8 i;
    Nation *nation;
    s8 flag_byte;
    s32 player_index;
    char *flags;
    s32 flag_ptr;
    s32 entry_id;
    TransferOffer *other_offer;
    s8 other_stage;
    LinkedList *linked_offers;
    s8 stage;
    s32 item_2;
    Club *club_2;
    LinkedList *exchange_list;
    Person *person_2;
    s32 rules;
    s32 *rules_slot;
    s8 count;
    Nation *nation_key;
    Club *person_id_2;
    Person *person_3;
    s32 entry;
    LinkedList *exchange_list_2;
    Person *old_contract;
    s32 player_id;
    if (idx < 0) {
        REPORT_ERROR(transfer_manager_source, 3596);
        return;
    }
    if (idx >= this->offer_total) {
        REPORT_ERROR(transfer_manager_source, 3601);
        return;
    }
    offer = (TransferOffer *)((s32 *)this->offer_records)[idx];
    if (offer != 0) {
        player_id = (s32)&offer->person_id;
        offer->refusal_count = 0;
        if (person->id == *(s32 *)player_id) {
            club_index = (s32)offer->buying_club_id;
            offer->amended_by_manager = 2;
            offer->job = squad_status;
            club_offset_factor = club_index * 145;
            club_partial_address = (s32)clubs + club_index;
            *(s8 *)&text[4] = 2;
            selling_club = (Club *)(club_partial_address + club_offset_factor * 4);
            old_contract = (Person *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)old_contract;
            if (old_contract != 0 && ((Bits0_6 *)&old_contract->nation_contract_expires.leap)->field != 5) {
                club[0] = &clubs[(s32)old_contract->first_name];
            } else {
                club[0] = 0;
            }
        } else {
            exchange_list_2 = offer->exchange_list;
            if (exchange_list_2 == 0) {
                REPORT_ERROR(transfer_manager_source, 3661);
            } else {
                exchange_list_2->current_node = exchange_list_2->head_node;
                entry = offer->exchange_list->next_item();
                if (entry != 0) {
                    do {
                        if (*(s32 *)entry == person->id) {
                            *(s8 *)(entry + 4) = 2;
                            *(s8 *)(entry + 6) = squad_status;
                            person_id_2 = offer->person_id;
                            person_3 = persons;
                            *(s8 *)&text[4] = 2;
                            selling_club = club_of(&person_3[(s32)person_id_2]);
                            club[0] = &clubs[(s32)offer->buying_club_id];
                            goto go_on;
                        }
                        entry = offer->exchange_list->next_item();
                    } while (entry != 0);
                }
            }
            selling_club = (Club *)*(s32 *)text;
        }
        go_on:;
        if (offer->loan_flag == 1) {
            *(s32 *)text = 0;
            if (count_club_squad(selling_club, 0, 0) + 1 > 50) {
                *(s32 *)text = 4;
            } else {
                nation_key = selling_club->nation;
                count = 0;
                rules_slot = (s32 *)((s32)this + 2220);
                while (count < 28) {
                    if (*(s32 *)(*rules_slot + 10) == (s32)nation_key) {
                        rules = *rules_slot;
                        *(s32 *)&text[4] = rules;
                        if (rules != 0) {
                            ((V20_4 *)rules)->call((s32)&clubs[(s32)offer->buying_club_id], (s32)&persons[(s32)offer->person_id], 0, (u32)text);
                            break;
                        }
                        break;
                    }
                    rules_slot++;
                    count++;
                }
                if ((s16)*(s32 *)text == 0) {
                    post_loan_date_news(offer, contract);
                    nation = clubs[(s32)offer->buying_club_id].nation;
                    i = 0;
                    slot = (s32 *)((s32)this + 2220);
                    while (i < 28) {
                        if (*(s32 *)(*slot + 10) == (s32)nation) {
                            found_rules = *slot;
                            if (found_rules != 0) {
                                if (offer->loan_flag == 0) {
                                    ((V4_0 *)found_rules)->call((s32)offer);
                                    break;
                                }
                                ((V8_1 *)found_rules)->call((s32)offer);
                                break;
                            }
                            break;
                        }
                        slot++;
                        i++;
                    }
                    contract_manager_2->sign_loan_contract(contract);
                    if (person->squad_selected_for == 2) {
                        person->squad_selected_for = 16;
                    }
                    staff_records->record_loan_return(person, club[0], selling_club);
                    if (this->player_search->is_on_shortlist(person, selling_club) != 0) {
                        this->player_search->update_shortlist_entry(person, selling_club, 5, 0);
                    }
                    discipline_manager->park_irrelevant_bans(&persons[(s32)offer->person_id]);
                    squad_numbers->set_squad_number(&persons[(s32)offer->person_id], selling_club, 0);
                    here::set_playing_squad_status((s32)person, 1);
                    is_human = (StaffContracts *)is_managed_by_human(selling_club, 0, 1, 0, 0);
                    if (is_human == 0 && squad_numbers->has_numbered_squad(selling_club, is_human) != 0) {
                        squad_numbers->give_free_squad_number(selling_club, person);
                    }
                    awol_manager->return_from_awol(person);
                    Held1d offer_details;
                    *(s32 *)((u8 *)&offer_details + 16) = selling_club->id;
                    *(s32 *)((u8 *)&offer_details + 20) = *(s32 *)club[0];
                    ((ClubRecords2 *)((u8 *)&offer_details + 29))->copy_date(&game_date);
                    first_name = person->first_name;
                    *(s32 *)&offer_details = person->id;
                    second_name = person->second_name;
                    *(s32 *)((u8 *)&offer_details + 4) = first_name->id;
                    common_name = person->common_name;
                    *(s32 *)((u8 *)&offer_details + 8) = second_name->id;
                    *(s32 *)((u8 *)&offer_details + 12) = common_name->id;
                    *(s8 *)((u8 *)&offer_details + 28) = 2;
                    *(s32 *)((u8 *)&offer_details + 24) = 0;
                    add_past_transfer((u32)&offer_details);
                    offer->status = 20;
                    schedule_offer(offer, 5, 0);
                    status = offer->status;
                    if (!(status != 2 && status != 3 && status != 20 && status != 15 && status != 16 && status != 4)) {
                        if (!(status == 15 && (u8)offer->refusal_count < 3)) {
                            linked_list = offer->linked_offers;
                            if (linked_list != 0) {
                                linked_list->current_node = linked_list->head_node;
                                item = offer->linked_offers->next_item();
                                if (item != 0) {
                                    do {
                                        offer_record = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item];
                                        offer_status = offer_record->status;
                                        if (offer_status != 2 && offer_status != 3 && offer_status != 20 && offer_status != 15 && offer_status != 16 && offer_status != 4) {
                                            ((T *)this)->close_linked_contract_offers((s32)offer);
                                            this->player_search->withdraw_person_interest(person, 1);
                                            return;
                                        }
                                        if (offer_status == 15 && (u8)offer_record->refusal_count < 3) {
                                            ((T *)this)->close_linked_contract_offers((s32)offer);
                                            this->player_search->withdraw_person_interest(person, 1);
                                            return;
                                        }
                                        item = offer->linked_offers->next_item();
                                    } while (item != 0);
                                }
                            }
                            person_id = (s32)offer->person_id;
                            person_flags = (char *)this->person_flags;
                            person_flag_address = (s32)person_flags + person_id * 8;
                            person_flag_value = ((PersonTransferState *)((s32)person_flags + person_id * 8))->transfer_flags;
                            if ((s8)(person_flag_value & 1) != 0) {
                                *(s8 *)person_flag_address = person_flag_value & 254;
                            }
                        }
                    }
                    ((T *)this)->close_linked_contract_offers((s32)offer);
                    this->player_search->withdraw_person_interest(person, 1);
                    return;
                }
            }
            post_loan_proposal_news(offer, *(s32 *)text);
            offer->status = 16;
            ((T *)this)->close_linked_contract_offers((s32)offer);
            person_2 = &persons[(s32)offer->person_id];
            club_2 = club_of(person_2);
            this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], person_2);
            exchange_list = offer->exchange_list;
            if (exchange_list != 0) {
                exchange_list->current_node = exchange_list->head_node;
                item_2 = offer->exchange_list->next_item();
                if (item_2 != 0) {
                    do {
                        this->player_search->reset_target_slots(club_2, &persons[*(s32 *)item_2]);
                        item_2 = offer->exchange_list->next_item();
                    } while (item_2 != 0);
                }
            }
            schedule_offer(offer, 5, 0);
            stage = offer->status;
            if (stage != 2 && stage != 3 && stage != 20 && stage != 15 && stage != 16 && stage != 4) {
                return;
            }
            if (stage == 15 && (u8)offer->refusal_count < 3) {
                return;
            }
            linked_offers = offer->linked_offers;
            if (linked_offers != 0) {
                linked_offers->current_node = linked_offers->head_node;
                entry_id = offer->linked_offers->next_item();
                if (entry_id != 0) {
                    do {
                        other_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry_id];
                        other_stage = other_offer->status;
                        if (other_stage != 2 && other_stage != 3 && other_stage != 20 && other_stage != 15 && other_stage != 16 && other_stage != 4) {
                            return;
                        }
                        if (other_stage == 15 && (u8)other_offer->refusal_count < 3) {
                            return;
                        }
                        entry_id = offer->linked_offers->next_item();
                    } while (entry_id != 0);
                }
            }
            player_index = (s32)offer->person_id;
            flags = (char *)this->person_flags;
            flag_byte = ((PersonTransferState *)((s32)flags + player_index * 8))->transfer_flags;
            flag_ptr = (s32)flags + player_index * 8;
            if ((s8)(flag_byte & 1) != 0) {
                *(s8 *)flag_ptr = flag_byte & 254;
            }
            return;
        }
        post_transfer_offer_news(person, selling_club, club[0], *(s32 *)&text[4], offer, 0, list, 0);
        advance_offer(offer);
    }
}

// fn_008c28c0 plays alone
#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
struct T {

};

void TransferManager::refuse_player_terms(Person *person, s32 idx, ContractOffer2 *by_timeout)
{
    char unused[512];
    TransferOffer *offer;
    s32 offset;
    s8 stage_after;
    Club *club;
    s8 stage_now;
    Club *left_club;
    Club *new_fee;
    s32 list_ptr;
    s32 found;
    LinkedList *exchange_list;
    Club *fee;
    Club *selling_club;
    Club *buying_club;
    s32 club_id_ptr;
    Player *player_after;
    double gain;
    s16 gap;
    s16 old_reputation;
    s16 new_reputation;
    Player *abilities;
    s32 item;
    LinkedList *list;
    s8 flag_byte;
    s32 player_index;
    char *flags;
    s32 flag_ptr;
    s32 entry_id;
    TransferOffer *other_offer;
    s8 other_stage;
    LinkedList *linked_offers;
    s8 stage;
    s32 entry;
    Club *seller;
    LinkedList *exchange_players;
    Person *player;
    if (idx < 0) {
        REPORT_ERROR(transfer_manager_source, 3913);
        return;
    }
    if (idx >= this->offer_total) {
        REPORT_ERROR(transfer_manager_source, 3918);
        return;
    }
    offset = idx * 4;
    offer = (TransferOffer *)*(s32 *)(offset + (s32)this->offer_records);
    if (offer != 0) {
        fee = offer->fee;
        if (person->id == (s32)offer->person_id) {
            club_id_ptr = (s32)&offer->buying_club_id;
            offer->amended_by_manager = 4;
            buying_club = &clubs[*(s32 *)club_id_ptr];
            selling_club = club_unless_5(person);
            offer->status = 15;
            if (by_timeout == 0 && is_managed_by_human(buying_club, 1, 1, 0, 0) != 0 && offer->loan_flag != 1) {
                offer->refusal_count++;
            } else {
                offer->refusal_count = 3;
            }
            player = &persons[(s32)offer->person_id];
            seller = club_of(player);
            this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], player);
            exchange_players = offer->exchange_list;
            if (exchange_players != 0) {
                exchange_players->current_node = exchange_players->head_node;
                entry = offer->exchange_list->next_item();
                if (entry != 0) {
                    do {
                        this->player_search->reset_target_slots(seller, &persons[*(s32 *)entry]);
                        entry = offer->exchange_list->next_item();
                    } while (entry != 0);
                }
            }
            if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) {
                this->player_search->update_shortlist_entry(person, buying_club, 1, (s8)(offer->job != 11));
            }
            schedule_offer(offer, 10, 0);
            stage = offer->status;
            if (stage == 2 || stage == 3 || stage == 20 || stage == 16 || stage == 4 || stage == 15 && (u8)offer->refusal_count >= 3) {
                linked_offers = offer->linked_offers;
                if (linked_offers != 0) {
                    linked_offers->current_node = linked_offers->head_node;
                    entry_id = offer->linked_offers->next_item();
                    if (entry_id != 0) {
                        do {
                            other_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry_id];
                            other_stage = other_offer->status;
                            if (!(other_stage == 2 || other_stage == 3 || other_stage == 20 || other_stage == 16 || other_stage == 4 || other_stage == 15 && (u8)other_offer->refusal_count >= 3)) {
                                break;
                            }
                            entry_id = offer->linked_offers->next_item();
                        } while (entry_id != 0);
                    }
                }
                if (linked_offers == 0 || entry_id == 0) {
                    player_index = (s32)offer->person_id;
                    flags = (char *)this->person_flags;
                    flag_ptr = (s32)flags + player_index * 8;
                    flag_byte = ((PersonTransferState *)((s32)flags + player_index * 8))->transfer_flags;
                    if ((s8)(flag_byte & 1) != 0) {
                        *(s8 *)flag_ptr = flag_byte & 254;
                    }
                }
            }
            list = offer->exchange_list;
            if (list != 0) {
                list->current_node = list->head_node;
                item = offer->exchange_list->next_item();
                if (item != 0) {
                    do {
                        contract_manager_2->remove_offer(&persons[*(s32 *)item], selling_club);
                        item = offer->exchange_list->next_item();
                    } while (item != 0);
                }
            }
            if (by_timeout == 0) {
                if (buying_club != 0 && selling_club != 0) {
                    abilities = person->player;
                    if (abilities != 0) {
                        new_reputation = buying_club->reputation;
                        old_reputation = selling_club->reputation;
                        if (new_reputation > old_reputation) {
                            gap = new_reputation - old_reputation;
                            if (new_reputation > 0x1e46 && abilities->current_reputation < 0x128e) {
                                gain = (double)gap * 0.075;
                            } else if (new_reputation > 0x109a) {
                                gain = (double)gap * 0.05;
                            } else {
                                gain = (double)gap * 0.025;
                            }
                            abilities->current_reputation += (s32)gain;
                            player_after = person->player;
                            if (player_after->current_reputation > 0x2710) {
                                player_after->current_reputation = 0x2710;
                            }
                        }
                    }
                }
                post_transfer_offer_news(person, buying_club, selling_club, 4, offer, 0, 0, fee);
            }
        } else {
            exchange_list = offer->exchange_list;
            if (exchange_list == 0) {
                REPORT_ERROR(transfer_manager_source, 0x101f);
            } else {
                exchange_list->current_node = exchange_list->head_node;
                found = offer->exchange_list->next_item();
                if (found != 0) {
                    do {
                        if (*(s32 *)found == person->id) {
                            new_fee = (Club *)(contract_manager_2->calculate_player_value(person, &clubs[(s32)offer->buying_club_id], 0, -1, 0) + (s32)offer->fee);
                            left_club = club_of(&persons[(s32)offer->person_id]);
                            club = &clubs[(s32)offer->buying_club_id];
                            offer->exchange_list->remove_matching_item((char *)found);
                            list_ptr = (s32)offer->exchange_list;
                            if (((LinkedList *)list_ptr)->item_count == 0) {
                                if (list_ptr != 0) {
                                    ((CompScreens *)list_ptr)->delete_all_items();
                                    delete_object(list_ptr);
                                }
                                offer->exchange_list = 0;
                            }
                            this->person_flags[person->id].exchange_offer_count--;
                            if (by_timeout == 0) {
                                post_transfer_offer_news(person, left_club, club, 4, offer, 0, 0, new_fee);
                            }
                            offer->fee = new_fee;
                            if (left_club != 0 && is_managed_by_human(left_club, 0, 1, 0, 0) == 0) {
                                player_decides_on_offers((Person *)(offset + (s32)this->offer_records), 1);
                                stage_now = offer->status;
                                if (stage_now == 2 || stage_now == 3 || stage_now == 20 || stage_now == 16 || stage_now == 4 || stage_now == 15 && (u8)offer->refusal_count >= 3) {
                                    return;
                                }
                            }
                            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                all_transfers->complete_offer((Person *)(offset + (s32)this->offer_records), 1);
                                stage_after = offer->status;
                                if (stage_after == 2 || stage_after == 3 || stage_after == 20 || stage_after == 16 || stage_after == 4 || stage_after == 15 && (u8)offer->refusal_count >= 3) {
                                    return;
                                }
                                break;
                            }
                            break;
                        }
                        found = offer->exchange_list->next_item();
                    } while (found != 0);
                }
            }
        }
        advance_offer(offer);
    }
}

// fn_008c2f50 exact alone
#include "match.h"
#include "records.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 persons[];
extern "C" u8 news_manager[];
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s8 random_below(s32);  // fn_0090cfc0
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 && (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)&clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 ? (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 ? *(s32 *)&clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0; }
struct T {
    s32 next_item();  // fn_0068d1b0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    void reset_target_slots(s32, s32);  // fn_0084aeb0
    void cancel_offer(s32, s32, s32);  // fn_008bfcb0
    void advance_offer(s32);  // fn_008c2f50
    void record_club_agreement(s32, s32);  // fn_008c3310
    void counter_offer(s32, s32, s32);  // fn_008c36b0
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    s32 does_offer_need_permit(s32);  // fn_008c7470
    s8 check_offer_progress(s32, s32, s32, s32);  // fn_008cfc90
    void post_transfer_news(s32);  // fn_008da5e0
    void post_transfer_blocked_news(s32);  // fn_008e2a00
};

void T::advance_offer(s32 offer)
{
    s32 self = (s32)this;
    s32 offer_reason;
    s32 record = offer;
    s32 buying_club = *(s32 *)&clubs + *(s32 *)(record + 8) * 581;
    s32 selling_club = a_unless(*(s32 *)(record + 12));
    if (a_is(*(s32 *)(offer + 12)) != 0) {
        selling_club = 0;
    }
    if (*(s8 *)(offer + 44) != 10) {
        if (*(s8 *)(offer + 16) == 2) {
            s32 exchange_players = *(s32 *)(offer + 4);
            if (exchange_players != 0) {
                *(s32 *)(exchange_players + 10) = *(s32 *)(exchange_players + 2);
                s32 entry = ((T *)*(s32 *)(offer + 4))->next_item();
                if (entry != 0) {
                    while (1) {
                        if (*(s8 *)(entry + 4) == 2) {
                            entry = ((T *)*(s32 *)(offer + 4))->next_item();
                            if (entry == 0) {
                                break;
                            }
                        } else {
                            return;
                        }
                    }
                }
            }
            s32 linked_offers = *(s32 *)offer;
            if (linked_offers != 0) {
                *(s32 *)(linked_offers + 10) = *(s32 *)(linked_offers + 2);
                s32 item = ((T *)*(s32 *)offer)->next_item();
                if (item != 0) {
                    do {
                        s32 other_index = *(s32 *)item;
                        s32 other_offer = *(s32 *)((s32)((TransferManager *)self)->offer_records + other_index * 4);
                        if (other_offer != 0 && other_index != *(s32 *)(offer + 32)) {
                            *(s8 *)(other_offer + 44) = 15;
                            *(s8 *)(*(s32 *)((s32)((TransferManager *)self)->offer_records + *(s32 *)item * 4) + 46) = 3;
                            ((T *)self)->schedule_offer(*(s32 *)((s32)((TransferManager *)self)->offer_records + *(s32 *)item * 4), 20, 0);
                            s32 record_other = *(s32 *)((s32)((TransferManager *)self)->offer_records + *(s32 *)item * 4);
                            s32 person = *(s32 *)persons + *(s32 *)(record_other + 12) * 110;
                            s32 old_club = club_of(person);
                            ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(*(s32 *)&clubs + *(s32 *)(record_other + 8) * 581, person);
                            s32 exchange_list = *(s32 *)(record_other + 4);
                            if (exchange_list != 0) {
                                *(s32 *)(exchange_list + 10) = *(s32 *)(exchange_list + 2);
                                s32 exchange_entry = ((T *)*(s32 *)(record_other + 4))->next_item();
                                if (exchange_entry != 0) {
                                    do {
                                        ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(old_club, *(s32 *)persons + *(s32 *)exchange_entry * 110);
                                        exchange_entry = ((T *)*(s32 *)(record_other + 4))->next_item();
                                    } while (exchange_entry != 0);
                                }
                            }
                        }
                        item = ((T *)*(s32 *)offer)->next_item();
                    } while (item != 0);
                }
            }
            if (((Bits0_4 *)(offer + 48))->field == 0) {
                if (((T *)self)->does_offer_need_permit(offer) != 0 && *(s8 *)(offer + 46) == 0) {
                    s32 p = offer;
                    ((T *)self)->post_transfer_blocked_news(p);
                    *(s8 *)(p + 44) = 10;
                    ((T *)self)->schedule_offer(p, (s8)(random_below(7) + 18), 0);
                    return;
                }
            }
        } else {
            return;
        }
    }
    *(s8 *)(offer + 44) = 11;
    if (((T *)*(s32 *)news_manager)->does_club_have_human_manager(buying_club) != 0 || selling_club != 0 && ((T *)*(s32 *)news_manager)->does_club_have_human_manager(selling_club) != 0) {
        ((T *)self)->post_transfer_news(offer);
    }
    if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) {
        if (((T *)self)->check_offer_progress(offer, buying_club, (u32)&offer_reason, 1) == 1) {
            s32 current = offer;
            if (*(u8 *)(current + 46) < 3) {
                ((T *)self)->counter_offer(current, buying_club, *&offer_reason);
            } else {
                ((T *)self)->cancel_offer((u32)&offer, 0, *&offer_reason);
            }
        } else {
            ((T *)self)->record_club_agreement(offer, buying_club);
        }
    }
    s32 same_offer = offer;
    if (*(s8 *)(same_offer + 47) != 0) {
        ((T *)self)->record_club_agreement(same_offer, selling_club);
    } else {
        if (selling_club != 0) {
            s32 is_human = is_managed_by_human(selling_club, 0, 1, 0, 0);
            if (is_human == 0) {
                if (((T *)self)->check_offer_progress(offer, selling_club, (u32)&offer_reason, 1) == 1) {
                    ((T *)self)->counter_offer(offer, selling_club, 0);
                    return;
                }
                ((T *)self)->record_club_agreement(offer, selling_club);
                return;
            }
        } else {
            ((T *)self)->record_club_agreement(same_offer, 0);
        }
    }
}

// fn_008c3310 exact
struct Bits0_4 {
    u8 field : 4;
};
struct Stamp_ { s16 day; u16 year; s32 rest; };
inline s32 earlier_(const Stamp_ &a, const Stamp_ &b)
{
    if (a.year < b.year) return 1;
    if (a.year > b.year) return 0;
    return a.day < b.day;
}

void TransferManager::record_club_agreement(TransferOffer *offer, Club *club)
{
    char frame__8[14];
    s32 entry;
    LinkedList *exchange_players;
    s8 old_stage;
    s8 stage;
    Date date;
    if (club != 0 && club->id == (s32)offer->buying_club_id) {
        stage = offer->status;
        if (stage == 11) {
            offer->status = 13;
        } else if (stage == 12) {
            offer->status = 14;
        }
    } else {
        old_stage = offer->status;
        if (old_stage == 11) {
            offer->status = 12;
        } else if (old_stage == 13) {
            offer->status = 14;
        }
    }
    if (offer->status == 14) {
        if (((Bits0_4 *)&offer->completion_timing)->field != 0) {
            get_offer_completion_date(offer, (ClubRecords2 *)&date);
            Stamp_ today = *(Stamp_ *)&game_date;
            if (earlier_(today, *(Stamp_ *)&date)) {
                {
                    List unused_5;
                    remove_player_from_offers(&persons[(s32)offer->person_id], offer, 0, 0);
                    exchange_players = offer->exchange_list;
                    if (exchange_players != 0) {
                        exchange_players->current_node = exchange_players->head_node;
                        entry = offer->exchange_list->next_item();
                        if (entry != 0) {
                            do {
                                remove_player_from_offers(&persons[*(s32 *)entry], offer, 0, 0);
                                withdraw_offers_by_club(&persons[*(s32 *)entry]);
                                entry = offer->exchange_list->next_item();
                            } while (entry != 0);
                        }
                    }
                }
                contract_manager_2->remove_club_offers(offer->person_id);
                post_agreed_date_news(offer, (u32)&date);
                add_future_transfer(offer, &date);
                return;
            }
        }
        schedule_offer(offer, 0, 1);
    }
}

// fn_008c34e0 exact
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::review_agreed_offer(TransferOffer *offer, s32 ignore_reason)
{
    u8 reason[8];
    Club *buying_club;
    Club *all_clubs;
    Person *joined_contract;
    Club *selling_club;
    Person *contract;
    Person *person;
    person = &persons[(s32)offer->person_id];
    *(s32 *)&reason[4] = (s32)person;
    contract = (Person *)contract_manager_2->find_contract(person);
    all_clubs = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        selling_club = &all_clubs[(s32)contract->first_name];
    } else {
        selling_club = 0;
    }
    buying_club = &all_clubs[(s32)offer->buying_club_id];
    s8 decision = check_offer_progress(offer, buying_club, (u32)reason, 0);
    if (ignore_reason == 0 || *(s16 *)reason != 9) {
        if (is_managed_by_human(buying_club, 0, 1, 0, 0) == 0 && decision == 1) {
            counter_offer(offer, buying_club, 0);
            return;
        }
        if (decision == 2 || decision == 1) {
            reject_broken_offer(offer, buying_club, *(s32 *)reason, 1);
            return;
        }
    }
    if (selling_club != 0) {
        s8 seller_decision = check_offer_progress(offer, selling_club, (u32)reason, 0);
        if (is_managed_by_human(selling_club, 0, 1, 0, 0) == 0 && seller_decision == 1) {
            counter_offer(offer, selling_club, 0);
            return;
        }
        if (seller_decision == 2 || seller_decision == 1) {
            reject_broken_offer(offer, selling_club, *(s32 *)reason, 1);
            return;
        }
    }
    drop_offer_players(offer);
    contract_manager_2->remove_club_offers(offer->person_id);
    post_signing_news(offer);
    if (offer->is_free_signing != 0 && selling_club != 0 && ((Bits0_4 *)&offer->completion_timing)->field == 3) {
        joined_contract = (Person *)contract_manager_2->find_contract((Person *)*(s32 *)&reason[4]);
        if (joined_contract != 0) {
            add_future_transfer(offer, (Date *)&joined_contract->joined_nation.leap);
            return;
        }
    }
    complete_transfer(offer);
}

// fn_008c36b0 plays
struct T {
    void counter_offer(u32, u32, u32);  // fn_008c36b0
};
struct Bits0_6 {
    u8 field : 6;
};

void T::counter_offer(u32 offer, u32 club, u32 reason)
{
    s32 round;
    u8 counter_count;
    s32 club_index;
    s32 club_offset;
    TransferOffer *record;
    u8 attempts;
    Club *selling_club;
    Person *contract;
    s8 *bytes;
    s8 stage;
    bytes = (s8 *)offer;
    stage = bytes[44];
    if (stage != 17 && stage != 18) {
        bytes[46]++;
        record = (TransferOffer *)offer;
        if (*(s32 *)*(s32 *)(&offer + 1) == (s32)record->buying_club_id) {
            round = *(s32 *)(&offer + 2);
            record->status = 18;
            if ((s16)round == 8) {
                ((TransferManager *)this)->schedule_offer((TransferOffer *)offer, 7, 0);
                return;
            }
            contract = (Person *)contract_manager_2->find_contract(&persons[(s32)((TransferOffer *)offer)->person_id]);
            found_contract = (PersonContract *)contract;
            if (!(contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5 && (selling_club = &clubs[(s32)contract->first_name]) != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) != 0)) {
                attempts = ((TransferOffer *)offer)->refusal_count;
                if (attempts > 1 && random_below(attempts * 2) != 0) {
                    ((TransferManager *)this)->reject_offer((Person *)&offer, 0, 6);
                    return;
                }
            }
        } else {
            record->status = 17;
            ((TransferManager *)this)->react_to_broken_move((TransferOffer *)offer);
            round = *(s32 *)(&offer + 2);
            club_index = (s32)((TransferOffer *)offer)->buying_club_id;
            club_offset = club_index * 9;
            if ((s16)round == 8) {
                if (is_managed_by_human((Club *)((s32)clubs + club_index * 5 + club_offset * 64), 0, 1, 0, 0) == 0 && random_below((u8)((TransferOffer *)offer)->refusal_count * 2) != 0) {
                    ((TransferManager *)this)->cancel_offer((Person *)&offer, 0, 6);
                    return;
                }
                ((TransferManager *)this)->schedule_offer((TransferOffer *)offer, 7, 0);
                return;
            }
            if (is_managed_by_human((Club *)((s32)clubs + club_index * 5 + club_offset * 64), 0, 1, 0, 0) == 0) {
                counter_count = ((TransferOffer *)offer)->refusal_count;
                if (counter_count > 1 && random_below(counter_count * 2) != 0) {
                    ((TransferManager *)this)->cancel_offer((Person *)&offer, 0, 6);
                    return;
                }
            }
        }
        ((TransferManager *)this)->schedule_offer((TransferOffer *)offer, 7, 0);
        ((TransferManager *)this)->post_club_approach_news((TransferOffer *)offer, round);
    }
}

// fn_008c38b0 plays
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};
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
struct Bits0_6 {
    u8 field : 6;
};

u32 TransferManager::complete_loan_offer(ContractOfferDetails *offer)
{
    u8 frame[68];
    s32 result;
    Club *club;
    Person *person;
    Club *person_id;
    person = &persons[offer->field_0];
    club = &clubs[offer->club_id];
    if (is_work_permit_needed(person, club, 1) != 0 && is_work_permit_refused(person, club->nation, offer, 0, 0) == 0) {
        if (club_is_5(person) != 0) {
            ((TransferOffer *)frame)->clear_offer();
            person_id = (Club *)person->id;
            *(s32 *)&frame[8] = club->id;
            *(s32 *)&frame[12] = (s32)person_id;
            *(s8 *)&frame[31] = 0;
            post_transfer_collapsed_news((TransferOffer *)frame, club, 19);
            ((T *)frame)->destroy_transfer_offer();
            result = 0;
        } else {
            post_contract_offer_news(person, offer);
            result = 0;
        }
    } else {
        result = contract_manager_2->sign_contract((StaffContracts *)offer, offer->field_61);
        if (result != 0) {
            s32 cost = offer->field_8;
            ((Finance2 *)finance_manager->get_club_finances(club))->add_expense_finance(cost);
            result = 1;
        }
    }
    return result;
}

// fn_008c39f0 plays
#pragma pack(1)
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
struct T {

};

u32 TransferManager::record_match_appearances(MatchFixture *match, char *teams)
{
    struct Frame {
        s32 values[4];
        s32 values_2[4];
        s32 values_3[50];
        char out_players[200];
    } frame;
    s8 side;
    s32 is_friendly;
    s8 remaining;
    s8 squad_count;
    s8 count;
    s32 record;
    s32 permit_total;
    char *permits;
    s32 absent_id;
    Person *absent;
    Person **slot_ptr;
    Club *club;
    Competition *competition;
    s8 i;
    s8 j;
    Person *player;
    Person *person;
    s32 person_index;
    s32 entry;
    Person *all_people;
    WorkPermit *permit;
    s32 permit_count;
    s32 player_id;
    PersonTransferState *flag_ptr;
    char *flag_base;
    s8 bonus_kind;
    s16 appearances;
    s32 flags;
    s8 check_mask;
    s32 role_mask;
    s32 left;
    s32 member;
    s32 *slot;
    s32 person_id;
    side = 0;
    while (side < 2) {
        is_friendly = 0;
        if (side == 0) {
            club = match->home_club;
        } else {
            club = match->away_club;
        }
        if ((match->competition != 0 && is_national_team(match->home_club) == 0 && friendly_manager->is_any_friendly_competition(match->competition) == 0 && (side == 0 ? match->home_is_first_team : match->away_is_first_team) != 0) || match->fixture_type == -2) {
            is_friendly = 1;
        }
        if (is_national_team(club) != 0) {
            role_mask = 4;
        } else {
            role_mask = 2;
            get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 0);
        }
        count = 0;
        squad_count = 0;
        if (is_friendly != 0) {
            slot = (s32 *)frame.out_players;
            for (left = 50; left != 0; left--) {
                member = *slot;
                if (member != 0) {
                    person_id = *(s32 *)member;
                    if (person_id < person_count && (s8)(this->person_flags[person_id].transfer_flags & 32) != 0) {
                        frame.values_3[count++] = member;
                    }
                }
                slot++;
            }
            squad_count = count;
        }
        i = 0;
        remaining = squad_count;
        for (; i < 20; i++) {
            entry = (s32)teams + side * 1573 + i * 73;
            person_index = *(s32 *)(entry + 400);
            if (person_index != -1 && *(s8 *)(entry + 429) != -5 && (i < 11 || *(s8 *)(entry + 450) != -1)) {
                all_people = persons;
                person = &all_people[person_index];
                player = person;
                if (person->player != 0) {
                    if (player == 0 || player->id < person_count) {
                        check_mask = role_mask;
                        if (check_mask == 2) {
                            if (contract_manager_2->find_second_contract(player) != 0) {
                                continue;
                            }
                            check_mask = role_mask;
                        }
                        flags = (s32)&this->person_flags[player->id];
                        if ((s8)(*(s8 *)flags & check_mask) != 0) {
                            appearances = 0;
                            if (check_mask == 4) {
                                appearances = (u8)player->international_caps - *(u8 *)(flags + 7);
                                bonus_kind = 5;
                            } else {
                                if (contract_manager_2->find_contract(player) != 0) {
                                    appearances = contract_manager_2->find_contract(player)->club_appearances;
                                }
                                bonus_kind = 2;
                            }
                            if ((appearances % 10 == 0 && appearances <= 50 || appearances == 1) && pay_bonus_clause(player, appearances, bonus_kind, 0) != 0) {
                                if (bonus_kind == 5) {
                                    remove_bonus_clause(player);
                                } else {
                                    remove_appearance_clause(player);
                                }
                            }
                            remaining = squad_count;
                        }
                        if (is_friendly != 0) {
                            player_id = player->id;
                            flag_base = (char *)this->person_flags;
                            flag_ptr = (PersonTransferState *)((s32)flag_base + player_id * 8);
                            if ((s8)(((PersonTransferState *)((s32)flag_base + player_id * 8))->transfer_flags & 32) != 0) {
                                if (player != 0 && player_id >= person_count) {
                                    permit = 0;
                                } else if ((s8)(flag_ptr->transfer_flags & 32) == 0) {
                                    permit = 0;
                                } else {
                                    permit_count = this->work_permit_count;
                                    frame.values[0] = player_id;
                                    permit = (WorkPermit *)here::search_sorted_array((u32)frame.values, (s32)this->work_permits, permit_count, 14, (u32)compare_ids_empty_last);
                                }
                                permit->appearance_count++;
                                for (j = 0; j < remaining; j++) {
                                    if (frame.values_3[j] == (s32)player) {
                                        frame.values_3[j] = 0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    break;
                }
            }
        }
        if (is_friendly != 0 && remaining > 0) {
            is_friendly = remaining;
            slot_ptr = (Person **)frame.values_3;
            do {
                absent = *slot_ptr;
                if (absent != 0 && injury_manager->get_injury_state(absent) == 0) {
                    competition = match->competition;
                    if ((competition == 0 || discipline_manager->check_player_suspended(absent, competition, 1, 0) == 0) && competition_manager->get_international_duty_team(absent, &game_date, club, 0, 0) == 0 && (match->competition == 0 || check_signing_rules(absent, match) == 0)) {
                        if (contract_manager_2->find_second_contract(absent) == 0 || club_of(absent) != club) {
                            if (absent != 0 && absent->id >= person_count) {
                                record = 0;
                            } else {
                                absent_id = absent->id;
                                if ((s8)(this->person_flags[absent_id].transfer_flags & 32) == 0) {
                                    record = 0;
                                } else {
                                    permit_total = this->work_permit_count;
                                    permits = (char *)this->work_permits;
                                    frame.values_2[0] = absent_id;
                                    record = here::search_sorted_array((u32)frame.values_2, (s32)permits, permit_total, 14, (u32)compare_ids_empty_last);
                                }
                            }
                            *(s16 *)(record + 6) += 1;
                        }
                    }
                }
                slot_ptr++;
                is_friendly--;
            } while (is_friendly != 0);
        }
        side++;
    }
    return (u8)side;
}

// fn_008c3e50 plays
u32 TransferManager::count_appearances_for_bonus(Person *person, s8 kind)
{
    if (kind == 4) {
        return (u8)person->international_caps - (u8)this->person_flags[person->id].caps_at_joining;
    }
    if (contract_manager_2->find_contract(person) != 0) {
        return (u16)contract_manager_2->find_contract(person)->club_appearances;
    }
    return 0;
}

// fn_008c3eb0 plays
struct T {
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

void TransferManager::archive_old_transfers()
{
    struct Frame {
        u8 unused[4];
        char file_name[256];
        char file_type[256];
        char file_name_2[256];
        char file_type_2[256];
        u8 unused_2[12];
    } frame;
    s32 new_capacity;
    s32 moved_count;
    s32 remaining;
    char *allocate_2;
    char *file;
    s32 i;
    char *record;
    u16 year;
    s32 year_ptr;
    s16 file_year;
    u16 cutoff_year;
    file_year = 0;
    file = 0;
    Date date = ((T *)&game_date)->subtract_weeks_from_date(52);
    record = this->past_transfers;
    if (this->past_transfer_count > 0) {
        year_ptr = (s32)(record + 31);
        moved_count = 0;
        i = 0;
        do {
            year = *(s16 *)year_ptr;
            cutoff_year = *(u16 *)&date.year;
            if (cutoff_year <= year && (cutoff_year < year || date.day <= *(s16 *)(year_ptr - 2))) {
                break;
            }
            if (year != (u16)file_year) {
                if (file != 0) {
                    close_file((s32)file);
                }
                print_to_text(text_buffer, archive_old_transfers_text_1, year);
                file = open_file(build_file_path(data_folder, text_buffer), append_binary_mode);
                if (file == 0) {
                    split_path(transfer_manager_source, 0, 0, frame.file_name_2, frame.file_type_2);
                    print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 0x1332);
                    show_message(error_title, message_text, 0);
                    goto go_on;
                }
            } else {
                year = file_year;
                if (file == 0) {
                    goto otherwise;
                }
            }
            file_year = year;
            if (write_file((s32)record, 37, 1, file) != 1) {
                split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 0x133c);
                show_message(error_title, message_text, 0);
                go_on:;
                left_button_down = 0;
                file_year = year;
            } else {
                otherwise:;
                moved_count++;
            }
            i++;
            record += 37;
            year_ptr += 37;
        } while (i < this->past_transfer_count);
        if (file != 0) {
            close_file((s32)file);
        }
        if (moved_count != 0) {
            new_capacity = this->past_transfer_count - moved_count + 100;
            allocate_2 = (char *)allocate(new_capacity * 37);
            if (allocate_2 == 0) {
                split_path(transfer_manager_source, allocate_2, allocate_2, frame.file_type, frame.file_name);
                print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x135d, archive_old_transfers_text_2);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, (s32)allocate_2);
            } else {
                memcpy((s32 *)allocate_2, (s32 *)(moved_count * 37 + (s32)this->past_transfers), this->past_transfer_count * 37 - moved_count * 37);
                free_memory((s32)this->past_transfers);
                remaining = this->past_transfer_count - moved_count;
                this->past_transfers = allocate_2;
                this->past_transfer_count = remaining;
                this->past_transfer_capacity = new_capacity;
            }
        }
    }
}

// fn_008c41c0 exact
struct T {
    void remove_player_from_offers(Person *, u32, u32, u32);  // fn_008c41c0
};
struct Bits0_6 {
    u8 field : 6;
};

void T::remove_player_from_offers(Person *person, u32 offer, u32 value, u32 value_2)
{
    s32 offer_index;
    TransferOffer *other_offer;
    Club *fee;
    s8 removed;
    s32 other_list;
    s32 item;
    LinkedList *exchange_players;
    s32 offer_list;
    Club *new_fee;
    TransferOffer *record;
    TransferOffer *current;
    s32 players_2;
    s8 stage;
    Club *selling_club;
    s32 entry;
    LinkedList *list_cursor;
    removed = 0;
    List list;
    if (*(s32 *)(&offer + 1) != 0) {
        selling_club = club_unless_5(&persons[(s32)((TransferOffer *)offer)->person_id]);
        list_cursor = ((TransferOffer *)offer)->exchange_list;
        if (list_cursor != 0) {
            list_cursor->current_node = list_cursor->head_node;
            while ((entry = ((TransferOffer *)offer)->exchange_list->next_item()) != 0) {
                if (person->id == *(s32 *)entry) {
                    ((TransferOffer *)offer)->exchange_list->remove_matching_item((char *)entry);
                    ((TransferManager *)this)->person_flags[person->id].exchange_offer_count -= 1;
                    record = (TransferOffer *)offer;
                    new_fee = (Club *)(person->value + (s32)record->fee);
                    ((TransferManager *)this)->post_swap_change_news(record, person, new_fee, *(s32 *)(&offer + 2));
                    if (selling_club != 0 && is_managed_by_human(selling_club, 0, 1, 0, 0) == 0) {
                        ((TransferManager *)this)->player_decides_on_offers((Person *)&offer, 1);
                        current = (TransferOffer *)offer;
                        stage = current->status;
                        if ((stage == 2 || stage == 3 || stage == 20 || stage == 15 || stage == 16 || stage == 4)
                            && (stage != 15 || (u8)current->refusal_count >= 3)) {
                            players_2 = (s32)current->exchange_list;
                            if (((LinkedList *)players_2)->item_count == 0) {
                                if (players_2 != 0) {
                                    ((CompScreens *)players_2)->delete_all_items();
                                    delete_object(players_2);
                                }
                                ((TransferOffer *)offer)->exchange_list = 0;
                            }
                            return;
                        }
                    } else {
                        current = (TransferOffer *)offer;
                    }
                    current->fee = new_fee;
                    ((TransferManager *)this)->advance_offer((TransferOffer *)offer);
                    break;
                }
            }
            offer_list = (s32)((TransferOffer *)offer)->exchange_list;
            if (*(s16 *)offer_list == 0) {
                if (offer_list != 0) {
                    ((CompScreens *)offer_list)->delete_all_items();
                    delete_object(offer_list);
                }
                ((TransferOffer *)offer)->exchange_list = 0;
            }
        }
    } else if (((TransferManager *)this)->person_flags[person->id].exchange_offer_count != 0) {
        ((TransferManager *)this)->find_club_exchange_offers(&persons[(s32)((TransferOffer *)offer)->person_id], (LinkedList *)&list);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        while ((offer_index = ((LinkedList *)&list)->next_item()) != 0) {
            other_offer = (TransferOffer *)((s32 *)((TransferManager *)this)->offer_records)[*(s32 *)offer_index];
            if ((s32)other_offer != (s32)offer) {
                exchange_players = other_offer->exchange_list;
                if (exchange_players != 0) {
                    exchange_players->current_node = exchange_players->head_node;
                    while ((item = other_offer->exchange_list->next_item()) != 0) {
                        if (person->id == *(s32 *)item) {
                            removed = 1;
                            other_offer->exchange_list->remove_matching_item((char *)item);
                            ((TransferManager *)this)->person_flags[person->id].exchange_offer_count -= 1;
                            break;
                        }
                    }
                    other_list = (s32)other_offer->exchange_list;
                    if (((LinkedList *)other_list)->item_count == 0) {
                        if (other_list != 0) {
                            ((CompScreens *)other_list)->delete_all_items();
                            delete_object(other_list);
                        }
                        other_offer->exchange_list = 0;
                    }
                }
                if (removed != 0) {
                    fee = (Club *)(person->value + (s32)other_offer->fee);
                    ((TransferManager *)this)->post_swap_change_news(other_offer, person, fee, 0);
                    other_offer->fee = fee;
                    ((TransferManager *)this)->advance_offer(other_offer);
                }
            }
        }
    }
}

// fn_008c44e0 exact
struct T {
    void update_shortlist_entry(s32, s32, s32, s8);  // fn_00843e10
    void close_linked_contract_offers(s32);  // fn_008c6db0
};
struct Bits0_1 {
    u8 field : 1;
};

void TransferManager::reject_broken_offer(TransferOffer *offer, Club *club, s32 reason, s32 reschedule)
{
    s32 item;
    LinkedList *exchange_players;
    Person *competitor;
    s32 linked_entry;
    s32 player_entry;
    Club *selling_club;
    StaffContracts *contract;
    Club *all_clubs;
    Club *player_index;
    Person *all_people;
    s32 entry;
    if (offer->status == 19) {
        this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags & 239;
        if (offer->exchange_list != 0) {
            offer->exchange_list->current_node = offer->exchange_list->head_node;
            entry = offer->exchange_list->next_item();
            if (entry != 0) {
                do {
                    this->person_flags[*(s32 *)entry].transfer_flags = this->person_flags[*(s32 *)entry].transfer_flags & 239;
                    entry = offer->exchange_list->next_item();
                } while (entry != 0);
            }
        }
        if (reschedule != 0) {
            remove_future_transfer(offer);
        }
    }
    offer->status = 16;
    ((T *)this)->close_linked_contract_offers((s32)offer);
    player_index = offer->person_id;
    all_people = persons;
    contract = (StaffContracts *)contract_manager_2->find_contract(&all_people[(s32)player_index]);
    all_clubs = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        selling_club = &all_clubs[(s32)contract->club_index];
    } else {
        selling_club = 0;
    }
    this->player_search->reset_target_slots(&all_clubs[(s32)offer->buying_club_id], &all_people[(s32)player_index]);
    if (offer->exchange_list != 0) {
        offer->exchange_list->current_node = offer->exchange_list->head_node;
        player_entry = offer->exchange_list->next_item();
        if (player_entry != 0) {
            do {
                this->player_search->reset_target_slots(selling_club, &persons[*(s32 *)player_entry]);
                player_entry = offer->exchange_list->next_item();
            } while (player_entry != 0);
        }
    }
    post_transfer_collapsed_news(offer, club, reason);
    schedule_offer(offer, 20, 0);
    if ((offer->status == 2 || offer->status == 3 || offer->status == 20 || offer->status == 15 || offer->status == 16 || offer->status == 4) && (offer->status != 15 || (u8)offer->refusal_count >= 3)) {
        if (offer->linked_offers != 0) {
            offer->linked_offers->current_node = offer->linked_offers->head_node;
            linked_entry = offer->linked_offers->next_item();
            if (linked_entry != 0) {
                do {
                    if (!((((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status == 2 || ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status == 3 || ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status == 20 || ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status == 15 || ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status == 16 || ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status == 4) && (((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->status != 15 || (u8)((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)linked_entry])->refusal_count >= 3))) {
                        goto go_on_5;
                    }
                    linked_entry = offer->linked_offers->next_item();
                } while (linked_entry != 0);
            }
        }
        if (((Bits0_1 *)&this->person_flags[(s32)offer->person_id])->field != 0) {
            this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags & 254;
        }
    }
go_on_5:;
    competitor = this->player_search->find_shortlist_slot(&clubs[(s32)offer->buying_club_id], &persons[(s32)offer->person_id], offer->job != 11, 0);
    if (competitor != 0) {
        ((T *)this->player_search)->update_shortlist_entry((s32)&persons[(s32)offer->person_id], (s32)&clubs[(s32)offer->buying_club_id], 1, (s8)(*(s8 *)competitor != 11));
    }
    contract_manager_2->remove_offer(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id]);
    exchange_players = offer->exchange_list;
    offer->amended_by_manager = 0;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)item], offer->offer_id);
                *(s8 *)(item + 4) = 0;
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
    }
}

// fn_008c47d0 exact
void TransferManager::withdraw_offers_by_club(Person *person)
{
    TransferOffer *offer;
    Club *selling_club;
    StaffContracts *contract;
    Club *all_clubs;
    Person *all_people;
    List list;
    if (this->person_flags[person->id].offer_count != 0) {
        find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        s32 entry = ((LinkedList *)&list)->next_item();
        if (entry != 0) {
            do {
                offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry];
                if (offer->status == 19) {
                    remove_future_transfer(offer);
                }
                Club *player_index = offer->person_id;
                offer->status = 15;
                offer->refusal_count = 3;
                all_people = persons;
                contract = (StaffContracts *)contract_manager_2->find_contract(&all_people[(s32)player_index]);
                all_clubs = clubs;
                found_contract = (PersonContract *)contract;
                if (contract != 0) {
                    selling_club = &all_clubs[(s32)contract->club_index];
                } else {
                    selling_club = 0;
                }
                this->player_search->reset_target_slots(&all_clubs[(s32)offer->buying_club_id], &all_people[(s32)player_index]);
                if (offer->exchange_list != 0) {
                    offer->exchange_list->current_node = offer->exchange_list->head_node;
                    s32 player_entry = offer->exchange_list->next_item();
                    if (player_entry != 0) {
                        do {
                            this->player_search->reset_target_slots(selling_club, &persons[*(s32 *)player_entry]);
                            player_entry = offer->exchange_list->next_item();
                        } while (player_entry != 0);
                    }
                }
                schedule_offer(offer, 10, 0);
                entry = ((LinkedList *)&list)->next_item();
            } while (entry != 0);
        }
    }
}

// fn_008c4950 exact
struct T {
    void close_linked_contract_offers(s32);  // fn_008c6db0
};

void TransferManager::cancel_club_offers(Club *club)
{
    char out_players[200];
    s32 frame__14;
    s32 left;
    s32 offer_entry;
    TransferOffer *other_offer;
    s32 return_entry;
    LinkedList *returned;
    s32 list_entry;
    Club *seller;
    LinkedList *players_2;
    Person *target;
    Person *member;
    Person **squad_slot;
    s32 entry;
    TransferOffer *record;
    s32 item;
    LinkedList *refunds;
    s32 player_entry;
    Club *old_club;
    LinkedList *exchange_players;
    Person *person;
    s32 count;
    Club *club_id;
    TransferOffer *offer;
    s8 stage;
    List list;
    count = 0;
    if (is_national_team(club) != 0) {
        return;
    } else {
        club_id = (Club *)club->id;
        for (count = 0, frame__14 = 0; frame__14 < this->offer_total; frame__14++) {
            offer = (TransferOffer *)((s32 *)this->offer_records)[frame__14];
            if (offer != 0) {
                stage = offer->status;
                if ((stage == 2 || stage == 3 || stage == 20 || stage == 15 || stage == 16 || stage == 4)
                        && (stage != 15 || (u8)offer->refusal_count >= 3)) {
                    continue;
                }
                if (offer->buying_club_id == club_id) {
                    if (&list != 0) {
                        ((LinkedList *)&list)->append_item((u32)&frame__14, 4);
                    }
                    count++;
                }
            }
        }
        if (count != 0) {
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            entry = ((LinkedList *)&list)->next_item();
            if (entry != 0) {
                do {
                    record = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry];
                    if (record->status != 19) {
                        record->status = 16;
                        ((T *)this)->close_linked_contract_offers((s32)record);
                        person = &persons[(s32)record->person_id];
                        old_club = club_of(person);
                        this->player_search->reset_target_slots(&clubs[(s32)record->buying_club_id], person);
                        exchange_players = record->exchange_list;
                        if (exchange_players != 0) {
                            exchange_players->current_node = exchange_players->head_node;
                            player_entry = record->exchange_list->next_item();
                            if (player_entry != 0) {
                                do {
                                    this->player_search->reset_target_slots(old_club, &persons[*(s32 *)player_entry]);
                                    player_entry = record->exchange_list->next_item();
                                } while (player_entry != 0);
                            }
                        }
                        contract_manager_2->remove_offer(&persons[(s32)record->person_id], &clubs[(s32)record->buying_club_id]);
                        refunds = record->exchange_list;
                        record->amended_by_manager = 0;
                        if (refunds != 0) {
                            refunds->current_node = refunds->head_node;
                            item = record->exchange_list->next_item();
                            if (item != 0) {
                                do {
                                    contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)item], record->offer_id);
                                    *(s8 *)(item + 4) = 0;
                                    item = record->exchange_list->next_item();
                                } while (item != 0);
                            }
                        }
                        schedule_offer(record, 10, 0);
                        post_transfer_collapsed_news(record, club, 11);
                    }
                    entry = ((LinkedList *)&list)->next_item();
                } while (entry != 0);
            }
        }
        ((LinkedList *)&list)->clear_list();
        get_combined_squad(club, (RoundScheduleEntry *)out_players, 0);
        squad_slot = (Person **)out_players;
        for (left = 50; left != 0; left--) {
            member = *squad_slot;
            if (member != 0 && member->id < person_count && find_offers_for_player(member, (LinkedList *)&list, 0) != 0) {
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                offer_entry = ((LinkedList *)&list)->next_item();
                if (offer_entry != 0) {
                    do {
                        other_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)offer_entry];
                        if (other_offer->status != 19 && other_offer->is_free_signing == 0) {
                            other_offer->status = 16;
                            ((T *)this)->close_linked_contract_offers((s32)other_offer);
                            target = &persons[(s32)other_offer->person_id];
                            seller = club_of(target);
                            this->player_search->reset_target_slots(&clubs[(s32)other_offer->buying_club_id], target);
                            players_2 = other_offer->exchange_list;
                            if (players_2 != 0) {
                                players_2->current_node = players_2->head_node;
                                list_entry = other_offer->exchange_list->next_item();
                                if (list_entry != 0) {
                                    do {
                                        this->player_search->reset_target_slots(seller, &persons[*(s32 *)list_entry]);
                                        list_entry = other_offer->exchange_list->next_item();
                                    } while (list_entry != 0);
                                }
                            }
                            contract_manager_2->remove_offer(&persons[(s32)other_offer->person_id], &clubs[(s32)other_offer->buying_club_id]);
                            returned = other_offer->exchange_list;
                            other_offer->amended_by_manager = 0;
                            if (returned != 0) {
                                returned->current_node = returned->head_node;
                                return_entry = other_offer->exchange_list->next_item();
                                if (return_entry != 0) {
                                    do {
                                        contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)return_entry], other_offer->offer_id);
                                        *(s8 *)(return_entry + 4) = 0;
                                        return_entry = other_offer->exchange_list->next_item();
                                    } while (return_entry != 0);
                                }
                            }
                            schedule_offer(other_offer, 10, 0);
                            post_transfer_collapsed_news(other_offer, club, 11);
                        }
                        offer_entry = ((LinkedList *)&list)->next_item();
                    } while (offer_entry != 0);
                }
            }
            squad_slot++;
        }
    }
}

// fn_008c4e10 exact alone
#include "match.h"
#include "records.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 persons[];
extern "C" u8 game_date[];
extern "C" u8 news_manager[];
s32 get_national_team(s32);  // fn_0053b3d0
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
#pragma pack(push, 1)
struct P110 { u8 x[110]; };
#pragma pack(pop)
inline s32 a_unless(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 && (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)&clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0; }
inline s32 a_is(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 ? (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) == 5 : 0; }
inline s32 a_of(s32 i) { return (*(s32 *)found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract((s32)&((P110 *)*(s32 *)persons)[i])) != 0 ? *(s32 *)&clubs + *(s32 *)(*(s32 *)found_contract + 4) * 581 : 0; }
struct T {
    void remove_offer(s32, s32);  // fn_004cca70
    void remove_offer_by_transfer(s32, s32);  // fn_004ccb30
    s32 next_item();  // fn_0068d1b0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    void reject_offer(s32, s32, s32);  // fn_008bf680
    void cancel_offer(s32, s32, s32);  // fn_008bfcb0
    void review_agreed_offer(s32, s32);  // fn_008c34e0
    void apply_transfer_window_close(s32);  // fn_008c4e10
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void post_work_permit_news(s32, s32);  // fn_008e1150
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32, s32); };

void T::apply_transfer_window_close(s32 nation)
{
    s32 self = (s32)this;
    s32 offer_index;
    s32 offer;
    s32 old_club;
    s32 item;
    s32 swap_players;
    s32 rules;
    s32 rules_slot;
    s32 seller;
    s32 seller_club;
    s32 selling_club;
    s32 entry;
    s32 exchange_players;
    s8 i_2;
    Club *competition;
    competition = (Club *)(get_national_team(nation));
    i_2 = 0;
    rules_slot = self + 2220;
    while (i_2 < 28) {
        if (*(s32 *)(*(s32 *)rules_slot + 10) == (s32)competition->nation) {
            rules = *(s32 *)rules_slot;
            goto go_on;
        }
        i_2++;
        rules_slot += 4;
    }
    rules = 0;
go_on:;
    for (offer_index = 0; offer_index < ((TransferManager *)self)->offer_total; offer_index++) {
        offer = *(s32 *)(offer_index * 4 + (s32)((TransferManager *)self)->offer_records);
        if (offer != 0) {
            if (*(s8 *)(offer + 44) == 14) {
                ((T *)self)->review_agreed_offer(offer, 1);
            } else {
                if ((s32)((Club *)(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581))->nation == nation) {
                    if (*(s8 *)(offer + 44) != 2 && *(s8 *)(offer + 44) != 3 && *(s8 *)(offer + 44) != 20) {
                        if (*(s8 *)(offer + 44) == 15) {
                            goto go_on_2;
                        }
                        if (*(s8 *)(offer + 44) != 16 && *(s8 *)(offer + 44) != 4) {
                            goto go_on_3;
                        }
                    }
                    if (*(s8 *)(offer + 44) != 15) {
                        goto go_on_6;
                    }
                go_on_2:;
                    if (*(u8 *)(offer + 46) >= 3) {
                        goto go_on_6;
                    }
                go_on_3:;
                    if ((s32)((Person *)(*(s32 *)persons + *(s32 *)(offer + 12) * 110))->player != 0 && ((Bits0_4 *)(offer + 48))->field == 0 && *(s8 *)(offer + 44) != 19 && (rules == 0 || ((Vc_0 *)rules)->call(offer, *(s32 *)&clubs + *(s32 *)(offer + 8) * 581, (u32)game_date, 0) == 0)) {
                        *(s8 *)(offer + 44) = 1;
                        *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 241 | 1;
                        ((T *)*(s32 *)&contract_manager_2)->remove_offer(*(s32 *)persons + *(s32 *)(offer + 12) * 110, *(s32 *)&clubs + *(s32 *)(offer + 8) * 581);
                        exchange_players = *(s32 *)(offer + 4);
                        *(s8 *)(offer + 16) = 0;
                        if (exchange_players != 0) {
                            *(s32 *)(exchange_players + 10) = *(s32 *)(exchange_players + 2);
                            entry = ((T *)*(s32 *)(offer + 4))->next_item();
                            if (entry != 0) {
                                do {
                                    ((T *)*(s32 *)&contract_manager_2)->remove_offer_by_transfer(*(s32 *)persons + *(s32 *)entry * 110, *(s32 *)(offer + 32));
                                    *(s8 *)(entry + 4) = 0;
                                    entry = ((T *)*(s32 *)(offer + 4))->next_item();
                                } while (entry != 0);
                            }
                        }
                        if (((T *)*(s32 *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581) == 0) {
                            if (a_unless(*(s32 *)(offer + 12)) != 0) {
                                selling_club = a_unless(*(s32 *)(offer + 12));
                                if (((T *)*(s32 *)news_manager)->does_club_have_human_manager(selling_club) != 0) {
                                    goto go_on_4;
                                }
                            }
                            ((T *)self)->cancel_offer(offer_index * 4 + (s32)((TransferManager *)self)->offer_records, 0, 0);
                            goto go_on_5;
                        }
                    go_on_4:;
                        ((T *)self)->post_work_permit_news(offer, nation);
                    go_on_5:;
                        if (is_managed_by_human(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581, 0, 1, 0, 0) != 0) {
                            continue;
                        }
                        goto go_on_11;
                    }
                }
            go_on_6:;
                if (*(s32 *)(offer + 4) == 0) {
                    continue;
                }
                if (a_of(*(s32 *)(offer + 12)) == 0) {
                    continue;
                }
                seller_club = a_of(*(s32 *)(offer + 12));
                if (*(s32 *)(seller_club + 83) != nation) {
                    continue;
                }
                if (*(s8 *)(offer + 44) != 2 && *(s8 *)(offer + 44) != 3 && *(s8 *)(offer + 44) != 20) {
                    if (*(s8 *)(offer + 44) == 15) {
                        goto go_on_7;
                    }
                    if (*(s8 *)(offer + 44) != 16 && *(s8 *)(offer + 44) != 4) {
                        goto go_on_8;
                    }
                }
                if (*(s8 *)(offer + 44) != 15) {
                    continue;
                }
            go_on_7:;
                if (*(u8 *)(offer + 46) >= 3) {
                    continue;
                }
            go_on_8:;
                if (*(s8 *)(offer + 44) == 19) {
                    continue;
                }
                if (rules != 0) {
                    seller = a_of(*(s32 *)(offer + 12));
                    if (((Vc_0 *)rules)->call(offer, seller, (u32)game_date, 0) != 0) {
                        continue;
                    }
                }
                *(s8 *)(offer + 44) = 1;
                *(s8 *)(offer + 48) = *(s8 *)(offer + 48) & 241 | 1;
                ((T *)*(s32 *)&contract_manager_2)->remove_offer(*(s32 *)persons + *(s32 *)(offer + 12) * 110, *(s32 *)&clubs + *(s32 *)(offer + 8) * 581);
                swap_players = *(s32 *)(offer + 4);
                *(s8 *)(offer + 16) = 0;
                if (swap_players != 0) {
                    *(s32 *)(swap_players + 10) = *(s32 *)(swap_players + 2);
                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                    if (item != 0) {
                        do {
                            ((T *)*(s32 *)&contract_manager_2)->remove_offer_by_transfer(*(s32 *)persons + *(s32 *)item * 110, *(s32 *)(offer + 32));
                            *(s8 *)(item + 4) = 0;
                            item = ((T *)*(s32 *)(offer + 4))->next_item();
                        } while (item != 0);
                    }
                }
                if (((T *)*(s32 *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581) == 0) {
                    if (a_of(*(s32 *)(offer + 12)) != 0) {
                        old_club = a_of(*(s32 *)(offer + 12));
                        if (((T *)*(s32 *)news_manager)->does_club_have_human_manager(old_club) != 0) {
                            goto go_on_9;
                        }
                    }
                    ((T *)self)->reject_offer(offer_index * 4 + (s32)((TransferManager *)self)->offer_records, 0, 0);
                    goto go_on_10;
                }
            go_on_9:;
                ((T *)self)->post_work_permit_news(offer, nation);
            go_on_10:;
                if (is_managed_by_human(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581, 0, 1, 0, 0) != 0) {
                    continue;
                }
            go_on_11:;
                *(s8 *)(offer + 44) = 3;
                ((T *)self)->schedule_offer(offer, 1, 0);
            }
        }
    }
}

// fn_008c5410 exact
u32 TransferManager::flag_person_bit_six(Person *entry)
{
    TransferManager *self = this;
    char *base;
    u32 index = entry->id;
    base = (char *)self->person_flags;
    u32 address = (u32)base + index * 8u;
    u8 flag_byte = *(u8 *)address;
    *(u8 *)address = flag_byte | 0x40u;
    return address;
}

// fn_008c5430 exact
u32 TransferManager::clear_person_bit_six(Person *entry)
{
    TransferManager *self = this;
    char *base;
    u32 index = entry->id;
    base = (char *)self->person_flags;
    u32 address = (u32)base + index * 8u;
    u8 flag_byte = *(u8 *)address;
    *(u8 *)address = flag_byte & 0xbfu;
    return address;
}

// fn_008c5450 exact
u32 TransferManager::is_person_on_loan(Person *person, s32 out_club)
{
    s32 person_id = person->id;
    if ((s8)(this->person_flags[person_id].transfer_flags & 64) != 0) {
        s32 loan = (s32)contract_manager_2->find_agreed_offer((char *)person_id);
        if (loan != 0) {
            if (out_club != 0) {
                *(s32 *)out_club = (s32)&clubs[*(s32 *)(loan + 4)];
            }
            return 1;
        }
        this->person_flags[person->id].transfer_flags = this->person_flags[person->id].transfer_flags & 191;
    }
    return 0;
}

// fn_008c54c0 exact
u16 __stdcall get_squad_status_offer_flag(s32 offer)  // fn_008c54c0
{
    Club *club_contract;
    Club *club;
    StaffContracts *contract;
    Person *person;
    person = &persons[(s32)((ContractOffer *)offer)->field_c];
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        club = &clubs[(s32)contract->club_index];
    } else {
        club = 0;
    }
    club_contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (club_contract != 0) {
        u32 status = (s8)((u8)club_contract->short_name[23] >> 4) - 1;
        switch ((s32)status) {
        case 0:
            return 512;
        case 1:
        case 2:
            return 1024;
        case 4:
            return 0x2000;
        default: case 3:
            return 0;
        }
    } else {
        return 0;
    }
}

// fn_008c5560 plays
u32 TransferManager::is_refusal_reason_valid(s16 reason, ContractOffer *offer)
{
    Club *buying_club;
    Club *selling_club;
    Person *person;
    person = &persons[(s32)offer->field_c];
    selling_club = club_of(person);
    buying_club = &clubs[(s32)offer->buying_club_id];
    if (reason == 0x2000) {
        if (*(s8 *)&person->age >= 24) {
            return 0;
        }
    } else if (reason == 0x1000) {
        if (selling_club != 0 && selling_club->division != buying_club->division) {
            return 0;
        }
    } else if (reason == 2048 && buying_club != 0 && selling_club != 0 && (is_managed_by_human(selling_club, 0, 1, 0, 0) == 0 || is_managed_by_human(buying_club, 0, 1, 0, 0) == 0) && get_table_clash_type(buying_club, selling_club) == 0 && buying_club->rivals[0] != selling_club && buying_club->rivals[1] != selling_club && buying_club->rivals[2] != selling_club && selling_club->rivals[0] != buying_club && selling_club->rivals[1] != buying_club && selling_club->rivals[2] != buying_club) {
        return 0;
    }
    return 1;
}

// fn_008c5690 exact
void TransferManager::format_refusal_reason(s16 reason, char *out, s32 out_size)
{
    char unused[256];
    char unused_2[256];
    if (out_size < 50) {
        REPORT_ERROR(transfer_manager_source, 0x163d);
        return;
    }
    switch ((s32)reason) {
    case 0:
        format_text(out, refusal_reason_text_1, empty_text); break;
    case 10:
        format_text(out, refusal_reason_text_2); break;
    case 512:
        format_text(out, shortlist_manager_format_squad_status_text_1); break;
    case 1024:
        format_text(out, shortlist_manager_format_squad_status_text_2); break;
    case 2048:
        format_text(out, refusal_reason_text_3); break;
    case 0x1000:
        format_text(out, refusal_reason_text_4); break;
    case 0x2000:
        format_text(out, shortlist_manager_format_squad_status_text_5); break;
    }
}

// fn_008c5800 exact
s8 TransferManager::get_status_for_reason(Person *person, s16 reason)
{
    Club *club_contract;
    Club *club;
    StaffContracts *contract;
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        club = &clubs[(s32)contract->club_index];
    } else {
        club = 0;
    }
    club_contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (club_contract == 0) {
        return 0;
    }
    s8 status = (u8)club_contract->short_name[23] >> 4;
    switch (reason) {
    case 512:
        status = 1;
        break;
    case 1024:
        return 2;
    case 0x2000:
        return 5;
    }
    return status;
}

// fn_008c5880 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" s32 FINLAND;
extern "C" s32 ITALY;
extern "C" s32 PORTUGAL;
extern "C" s32 RUSSIA;
extern "C" s32 SPAIN;
extern "C" s32 EUROPE;
extern "C" u8 person_count[];
extern "C" u8 persons[];
s32 is_eu_person(s32, s32);  // fn_0053d740
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    s8 month_index();  // fn_0054cfb0
    void clear_list();  // fn_0068d080
    s32 next_item();  // fn_0068d1b0
    void release_listed_players();  // fn_008c18c0
    void archive_old_transfers();  // fn_008c3eb0
    void update_transfers_for_date(s32, s8);  // fn_008c5880
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void act_on_due_offer(s32);  // fn_008c63a0
    void run_transfer_window_dates(s32);  // fn_008c6bc0
    void prune_work_permits();  // fn_008c7330
    void pay_monthly_instalments();  // fn_008caee0
    void complete_future_transfers();  // fn_008cbbe0
};
struct V0_0 {  virtual void call(s32); };

inline void *operator new(unsigned int, void *place) { return place; }

void T::update_transfers_for_date(s32 date, s8 period)
{
    u8 text[24];
    TransferManager *self = (TransferManager *)((s32)this);
    if (self->field_84f == 0) {
        ((T *)((s32)self + 2125))->copy_date(date);
        self->schedule_time_of_day = period;
    }
    s32 date_first_word = *(s32 *)date;
    s32 date_second_word = ((Date *)date)->leap;
    *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 8) = date_first_word;
    s16 base_year = self->field_84f;
    *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 12) = date_second_word;
    if (*(s16 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 10) == base_year && (s16)date_first_word == self->schedule_base_date && self->schedule_time_of_day == period) {
        if (period == 0) {
            ((T *)(s32)self)->run_transfer_window_dates(date);
        }
        if (((Date *)date)->day % 7 == 0) {
            for (s32 offer_index = 0; offer_index < self->offer_total; offer_index++) {
                s32 offer = *(s32 *)((s32)self->offer_records + offer_index * 4);
                if (offer != 0) {
                    s32 date_leap_word = ((Date *)date)->leap;
                    *(s32 *)&(*(u8 (*)[16])(text + 8)) = *(s32 *)date;
                    *(s32 *)((u8 *)&(*(u8 (*)[16])(text + 8)) + 4) = date_leap_word;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[16])(text + 8)), offer + 18) != 0) {
                        s8 offer_status = *(s8 *)(offer + 44);
                        if (offer_status != 19 && offer_status != 7 && offer_status != 8 && offer_status != 10) {
                            ((T *)(s32)self)->schedule_offer(offer, 1, 0);
                        }
                    }
                }
            }
        }
        self->schedule_time_of_day += 1;
        ((T *)(s32)self)->release_listed_players();
        *(s32 *)((s32)self + self->schedule_day_slot * 42 + period * 14 + 34) = *(s32 *)((s32)self + self->schedule_day_slot * 42 + period * 14 + 26);
        s32 due_entry = ((T *)((s32)self + self->schedule_day_slot * 42 + period * 14 + 24))->next_item();
        s8 ending_period = period;
        if (due_entry != 0) {
            do {
                s32 offer_id = *(s32 *)due_entry;
                if (offer_id < self->offer_total && offer_id >= 0) {
                    s32 offer_slot_address = (s32)self->offer_records + offer_id * 4;
                    s32 due_offer = *(s32 *)offer_slot_address;
                    if (due_offer != 0) {
                        s32 today_day_word = *(s32 *)date;
                        s32 unused = ((Date *)date)->leap;
                        Date today_copy = *(Date *)(s32 *)date;
                        if (*(s16 *)((u8 *)&today_copy + 2) == *(s16 *)(due_offer + 20) && (s16)today_day_word == *(s16 *)(due_offer + 18) && *(s8 *)(due_offer + 26) == period) {
                            ((T *)(s32)self)->act_on_due_offer(offer_slot_address);
                        }
                    }
                }
                due_entry = ((T *)((s32)self + self->schedule_day_slot * 42 + period * 14 + 24))->next_item();
            } while (due_entry != 0);
            ending_period = period;
        }
        ((T *)((s32)self + self->schedule_day_slot * 42 + period * 14 + 24))->clear_list();
        if (ending_period == 2) {
            s32 date_ptr = (s32)self + 2125;
            ((T *)date_ptr)->copy_date((u32)&(((Plain *)date_ptr)->add_days_to_date(1)));
            self->schedule_time_of_day = 0;
            s8 day_slot = self->schedule_day_slot += 1;
            if (day_slot >= 50) {
                self->schedule_day_slot = 0;
            }
            Date result = ((T *)date)->add_days_to_date(1);
            s32 next_day = (u32)&result;
            s8 old_month = ((T *)date)->month_index();
            if (old_month != ((T *)next_day)->month_index()) {
                ((T *)(s32)self)->pay_monthly_instalments();
            }
            if (((Date *)date)->day == 0) {
                ((T *)(s32)self)->archive_old_transfers();
                ((T *)(s32)self)->prune_work_permits();
            }
            s32 rules_slot = (s32)self + 2220;
            for (s32 left = 28; left != 0; left--) {
                s32 rules = *(s32 *)rules_slot;
                if (rules != 0) {
                    ((V0_0 *)rules)->call(date);
                }
                rules_slot += 4;
            }
            if (((Date *)date)->day % 7 == 0) {
                ((T *)(s32)self)->prune_work_permits();
            }
        } else if (ending_period == 0) {
            ((T *)(s32)self)->complete_future_transfers();
        }
        if (((Date *)date)->day == 100 && period == 2) {
            Date five_years_ago(100, (s16)(((Date *)date)->year - 5));
            Date &date_4 = *new (text) Date(100, (s16)(((Date *)date)->year - 2));
            Date ten_years_ago(100, (s16)(((Date *)date)->year - 10));
            s32 person = *(s32 *)persons;
            for (s32 person_index = 0; person_index < *(s32 *)person_count; person_index = person_index + 1, person = person + 110) {
                if (date_later((u32)(u8 *)&date_4, person + 62) != 0) {
                    Club *club = (Club *)((s32)((Person *)person)->club);
                    if (club != 0) {
                        Nation *nation = (Nation *)((s32)club->nation);
                        if (nation != 0) {
                            Continent *continent = (Continent *)((s32)nation->continent);
                            if (continent != 0 && continent->id == EUROPE && is_eu_person(person, (s32)nation) == 0) {
                                s32 club_nation_id = *(s32 *)(s32)((Person *)person)->club->nation;
                                if (club_nation_id != SPAIN && club_nation_id != PORTUGAL && (date_later((u32)(u8 *)&five_years_ago, person + 62) == 0 || club_nation_id == ITALY || club_nation_id == FINLAND || club_nation_id == RUSSIA)) {
                                    if (date_later((u32)(u8 *)&ten_years_ago, person + 62) != 0) {
                                        *(s32 *)(person + 30) = (s32)((Person *)person)->club->nation;
                                    }
                                } else {
                                    *(s32 *)(person + 30) = (s32)((Person *)person)->club->nation;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_008c5cf0 plays
u32 TransferManager::find_offers_for_player(Person *person, LinkedList *out_list, LinkedList *include_dead)
{
    ContractOffer *found;
    s32 *offer_slot;
    s8 own_stage;
    s32 count;
    s32 entry;
    TransferOffer *other_offer;
    s8 stage;
    Club *person_id;
    LinkedList *linked_offers;
    s32 offer_count;
    s32 i;
    ContractOffer *offer;
    person_id = (Club *)person->id;
    if (person != 0 && (s32)person_id >= person_count) {
        return 0;
    }
    offer_count = this->offer_total;
    offer_slot = (s32 *)this->offer_records;
    for (i = 0; i < offer_count; i = i + 1, offer_slot = offer_slot + 1) {
        offer = (ContractOffer *)*offer_slot;
        if (offer != 0 && offer->field_c == person_id) {
            found = (ContractOffer *)*offer_slot;
            if (found == 0) {
                break;
            }
            linked_offers = (LinkedList *)found->person_id;
            if (linked_offers != 0) {
                count = 0;
                linked_offers->current_node = linked_offers->head_node;
                entry = ((LinkedList *)found->person_id)->next_item();
                count = 0;
                if (entry != 0) {
                    do {
                        other_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry];
                        if (other_offer != 0 && other_offer->person_id == person_id) {
                            if (include_dead == 0) {
                                stage = other_offer->status;
                            }
                            if (include_dead != 0 || (stage != 2 && stage != 3 && stage != 20 && stage != 15 && stage != 16 && stage != 4) || (stage == 15 && (u8)other_offer->refusal_count < 3)) {
                                if (out_list != 0) {
                                    out_list->append_item(entry, 4);
                                }
                                count++;
                            }
                        }
                        entry = ((LinkedList *)found->person_id)->next_item();
                    } while (entry != 0);
                }
                return count;
            }
            if (include_dead == 0) {
                own_stage = found->status;
                if (own_stage == 2 || own_stage == 3 || own_stage == 20 || own_stage == 15 || own_stage == 16 || own_stage == 4) {
                    if (own_stage != 15) {
                        return 0;
                    }
                    if (!(found->field_2e < 3)) {
                        return 0;
                    }
                }
            }
            ;
            if (out_list != 0) {
                out_list->append_item((s32)&found->field_20, 4);
            }
            return 1;
        }
    }
    return 0;
}

// fn_008c5e40 plays
PersonContract *TransferManager::find_club_exchange_offers(Person *person, LinkedList *out_list)
{
    s32 count;
    s32 i;
    s32 *offer_slot;
    s32 entry;
    s32 players_2;
    ContractOffer *offer;
    s8 stage;
    s32 club_id;
    Club *club;
    i = 0;
    if (person != 0 && person->id >= person_count) {
        return 0;
    }
    if (this->person_flags[person->id].exchange_offer_count == 0) {
        return 0;
    }
    if (club_of(person) != 0) {
        club = (Club *)(s32)club_of(person);
        club_id = club->id;
        offer_slot = (s32 *)this->offer_records;
        if (this->offer_total > 0) {
            count = 0;
            do {
                offer = (ContractOffer *)*offer_slot;
                if (offer != 0 && (s32)offer->buying_club_id == club_id) {
                    stage = offer->status;
                    if ((stage != 2 && stage != 3 && stage != 20 && stage != 15 && stage != 16 && stage != 4) || (stage == 15 && offer->field_2e < 3)) {
                        players_2 = offer->club_id;
                        if (players_2 != 0) {
                            *(s32 *)(players_2 + 10) = *(s32 *)(players_2 + 2);
                            entry = ((LinkedList *)((ContractOffer *)*offer_slot)->club_id)->next_item();
                            if (entry != 0) {
                                do {
                                    if (*(s32 *)entry == person->id) {
                                        if (out_list != 0) {
                                            out_list->append_item((s32)&((ContractOffer *)*offer_slot)->field_20, 4);
                                        }
                                        count++;
                                        break;
                                    }
                                    entry = ((LinkedList *)((ContractOffer *)*offer_slot)->club_id)->next_item();
                                } while (entry != 0);
                            }
                        }
                        if (count == (u8)this->person_flags[person->id].exchange_offer_count) {
                            break;
                        }
                    }
                }
                i++;
                offer_slot++;
            } while (i < this->offer_total);
        } else {
            count = 0;
        }
        return (PersonContract *)count;
    }
    return 0;
}

// fn_008c5fc0 exact
s32 TransferManager::find_offers_swapping_player(Person *person, PersonContract *out_list)
{
    s16 value;
    s32 count;
    s32 i;
    s32 *record;
    s32 *slot;
    s32 entry;
    LinkedList *players_2;
    TransferOffer *offer;
    s8 stage;
    s32 club_id;
    Club *club;
    count = 0;
    value = 0;
    if (person != 0 && person->id >= person_count) {
        return 0;
    }
    club = (Club *)(s32)club_of(person);
    if (club == 0) {
        return 0;
    }
    club_id = club->id;
    for (i = 0, slot = (s32 *)this->offers; i < this->offer_slot_count; i++, slot += 1) {
        record = (s32 *)*slot;
        if (record != 0 && record[2] == club_id) {
            offer = (TransferOffer *)((s32 *)this->offer_records)[record[8]];
            if (offer != 0) {
                stage = offer->status;
                if ((stage != 2 && stage != 3 && stage != 20 && stage != 15 && stage != 16 && stage != 4) || (stage == 15 && (u8)offer->refusal_count < 3)) {
                    players_2 = (LinkedList *)record[1];
                    if (players_2 != 0) {
                        players_2->current_node = players_2->head_node;
                        entry = ((LinkedList *)record[1])->next_item();
                        if (entry != 0) {
                            while (1) {
                                if (*(s32 *)entry != person->id) {
                                    entry = ((LinkedList *)record[1])->next_item();
                                    if (entry == 0) {
                                        break;
                                    }
                                } else {
                                    if (out_list != 0) {
                                        ((LinkedList *)out_list)->append_item((s32)(record + 8), 4);
                                    }
                                    count++;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return count;
}

// fn_008c6100 plays
struct Bits0_6 {
    u8 field : 6;
};

u32 TransferManager::list_incoming_club_offers(Club *club, LinkedList *out_list)
{
    s32 offer_index;
    s32 count;
    s32 total;
    s32 i;
    Club *selling_club;
    TransferOffer *offer;
    s8 stage;
    s32 offer_count;
    count = 0;
    i = 0;
    offer_count = this->offer_total;
    offer_index = 0;
    if (offer_count > 0) {
        do {
            offer = (TransferOffer *)((s32 *)this->offer_records)[i];
            if (offer != 0) {
                stage = offer->status;
                if ((stage != 2 && stage != 3 && stage != 20 && stage != 15 && stage != 16 && stage != 4) || (stage == 15 && (u8)offer->refusal_count < 3)) {
                    selling_club = club_unless_5(&persons[(s32)offer->person_id]);
                    if (selling_club == club) {
                        if (out_list != 0) {
                            out_list->append_item((u32)&offer_index, 4);
                        }
                        count++;
                    }
                }
            }
            total = this->offer_total;
            i = offer_index += 1;
        } while (i < total);
        return count;
    }
    return 0;
}

// fn_008c61e0 exact
Person *TransferManager::get_offer_slot(Person *index)
{
    void *self = (void *)this;
    TransferManager *address;
    address = (TransferManager *)self;
    u32 count = address->offer_total;
    if ((s32)index < (s32)count) {
        return (Person *)((u32)address->offer_records + (u32)index * 4u);
    }
    return (Person *)address->offer_records;
}

// fn_008c6200 exact
ShortlistSlot2 *TransferManager::get_negotiation_slot(s32 index)
{
    void *self = (void *)this;
    u32 *address;
    address = (u32 *)self;
    u32 count = address[4];
    if (index < (s32)count) {
        return (ShortlistSlot2 *)(address[3] + index * 4u);
    }
    return (ShortlistSlot2 *)address[3];
}

// fn_008c6220 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s8 get_days_since(s32, s32);  // fn_0054cdb0
};
#pragma pack(1)

ClubRecords2 *TransferManager::schedule_offer(TransferOffer *offer, s8 days, u8 periods)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    if (this->field_84f == 0) {
        {
            ((T *)&this->schedule_base_date)->copy_date((u32)frame.text, (u32)&game_date);
        }
        this->schedule_time_of_day = time_of_day;
    }
    if (days >= 50) {
        REPORT_ERROR(transfer_manager_source, 0x18b9);
        days = 10;
    }
    s32 date_ptr = (s32)offer + 18;
    {
        char text_3[8];
        ((T *)date_ptr)->copy_date((u32)frame.text_2, (s32)game_date.add_days_to_date((u32)text_3, days));
        s8 period = time_of_day + periods;
        offer->schedule_period = period;
        if (period > 2) {
            do {
                offer->schedule_period = period - 3;
                ((T *)date_ptr)->copy_date((u32)text_3, (s32)((Date *)date_ptr)->add_days_to_date((u32)frame.text_2, 1));
                period = offer->schedule_period;
            } while (period > 2);
        }
    }
    s8 day_slot = ((T *)date_ptr)->get_days_since(*(s32 *)&this->schedule_base_date, (s32)this->field_851) + this->schedule_day_slot;
    if (day_slot >= 50) {
        day_slot += (u32)day_slot / 50 * 206;
    }
    return ((LinkedList *)((s32)this + day_slot * 42 + offer->schedule_period * 14 + 24))->append_item((s32)&offer->offer_id, 4);
}

// fn_008c63a0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 persons[];
extern "C" s32 news_manager;
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
struct T {
    s32 respond_to_offer_entry(s32);  // fn_004cc930
    s32 next_item();  // fn_0068d1b0
    void copy_list_from(s32);  // fn_0068d2f0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    void reset_target_slots(s32, s32);  // fn_0084aeb0
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
    s8 judge_transfer_bid(s32, s32, s64, s32, s32, s32, s32);  // fn_0084af00
    void reject_offer(s32, s32, s32);  // fn_008bf680
    void refuse_offer(s32, s32, s32);  // fn_008bfa30
    void accept_offer(s32, s32);  // fn_008c0080
    void complete_offer(s32, s32);  // fn_008c0810
    void accept_loan_back_offer(s32);  // fn_008c0f40
    void offer_contract_to_player(s32, s32, s32);  // fn_008c1e40
    void advance_offer(s32);  // fn_008c2f50
    void review_agreed_offer(s32, s32);  // fn_008c34e0
    void schedule_offer(s32, s8, u8);  // fn_008c6220
    void act_on_due_offer(Person *);  // fn_008c63a0
    void check_offer_work_permits(s32, s32);  // fn_008c7690
    void player_decides_on_offers(s32, s32);  // fn_008c8090
    s32 is_transfer_offer_over(s32);  // fn_008d0d90
    void delete_offer(s32);  // fn_008d0f60
    void post_offer_news(s32);  // fn_008d3090
    void post_offer_accepted_news(s32);  // fn_008d76d0
    void post_offer_rejected_news(s32, s32);  // fn_008d8310
    s32 get_perceived_value(s32, s32, s32, s32, s32);  // fn_008e7b50
};

void T::act_on_due_offer(Person *offer_slot)
{
    s32 self = (s32)this;
    s32 offer;
    s32 buying_club;
    s32 unused;
    s8 answer;
    s32 is_news_club;
    s32 selling_club;
    s32 unused_2;
    s32 club;
    s32 unused_3;
    s32 rejected_ptr;
    s8 stage;
    s32 list_entry;
    s8 new_stage;
    s32 item;
    s32 offered_player_club;
    s32 unused_4;
    s32 unused_5;
    s32 exchange_list;
    s32 offered_player;
    s32 player_index_address;
    s8 flag_byte;
    s32 player_index;
    s32 linked_offers;
    s32 flags_address;
    s32 flag_ptr;
    s32 link;
    s32 links;
    s32 swap_entry;
    s32 rejected_offer;
    s32 seller;
    s32 unused_6;
    s32 unused_7;
    s32 swap_players;
    s32 rejected_player;
    s32 has_offer;
    s32 person;
    s32 entry;
    s32 old_club;
    s32 unused_8;
    s32 unused_9;
    s32 exchange_players;
    s32 player;
    List unused_10;
    offer = offer_slot->id;
    person = *(s32 *)persons + *(s32 *)(offer + 12) * 110;
    selling_club = club_unless_5(person);
    buying_club = *(s32 *)&clubs + *(s32 *)(offer + 8) * 581;
    stage = *(s8 *)(offer + 44);
    if (stage == 0) {
        if (selling_club != 0) {
            if (is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                *(s8 *)(offer + 44) = 4;
                ((T *)self)->schedule_offer(offer, 14, 0);
                player = *(s32 *)persons + *(s32 *)(offer + 12) * 110;
                old_club = club_of(player);
                ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581, player);
                exchange_players = *(s32 *)(offer + 4);
                if (exchange_players != 0) {
                    *(s32 *)(exchange_players + 10) = *(s32 *)(exchange_players + 2);
                    entry = ((T *)*(s32 *)(offer + 4))->next_item();
                    if (entry != 0) {
                        do {
                            ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(old_club, *(s32 *)persons + *(s32 *)entry * 110);
                            entry = ((T *)*(s32 *)(offer + 4))->next_item();
                        } while (entry != 0);
                    }
                }
                return;
            }
            if (*(s8 *)(offer_slot->id + 31) == 1) {
                if (((T *)(s32)((TransferManager *)self)->player_search)->judge_transfer_bid(selling_club, person, 0, 0, buying_club, -1, -1, 1) == 0) {
                    has_offer = ((T *)*(s32 *)&contract_manager_2)->respond_to_offer_entry(offer_slot->id);
                    *(s8 *)(offer_slot->id + 44) = 8;
                    ((T *)self)->post_offer_accepted_news(offer_slot->id);
                    if (has_offer != 0) {
                        ((T *)self)->post_offer_rejected_news(offer_slot->id, 0);
                        *(s8 *)(offer_slot->id + 44) = 15;
                        *(s8 *)(offer_slot->id + 46) = 3;
                        rejected_offer = offer_slot->id;
                        rejected_player = *(s32 *)persons + *(s32 *)(rejected_offer + 12) * 110;
                        seller = club_of(rejected_player);
                        ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(*(s32 *)&clubs + *(s32 *)(rejected_offer + 8) * 581, rejected_player);
                        swap_players = *(s32 *)(rejected_offer + 4);
                        if (swap_players != 0) {
                            *(s32 *)(swap_players + 10) = *(s32 *)(swap_players + 2);
                            swap_entry = ((T *)*(s32 *)(rejected_offer + 4))->next_item();
                            if (swap_entry != 0) {
                                do {
                                    ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(seller, *(s32 *)persons + *(s32 *)swap_entry * 110);
                                    swap_entry = ((T *)*(s32 *)(rejected_offer + 4))->next_item();
                                } while (swap_entry != 0);
                            }
                        }
                        ((T *)self)->schedule_offer(offer_slot->id, 10, 0);
                        linked_offers = offer_slot->id;
                        if (((T *)self)->is_transfer_offer_over(linked_offers) != 0) {
                            links = *(s32 *)linked_offers;
                            if (links != 0) {
                                *(s32 *)(links + 10) = *(s32 *)(links + 2);
                                link = ((T *)*(s32 *)linked_offers)->next_item();
                                if (link != 0) {
                                    do {
                                        if (((T *)self)->is_transfer_offer_over(*(s32 *)((s32)((TransferManager *)self)->offer_records + *(s32 *)link * 4)) == 0) {
                                            return;
                                        }
                                        link = ((T *)*(s32 *)linked_offers)->next_item();
                                    } while (link != 0);
                                }
                            }
                            player_index = *(s32 *)(linked_offers + 12);
                            flags_address = (s32)((TransferManager *)self)->person_flags;
                            flag_byte = ((PersonTransferState *)(flags_address + player_index * 8))->transfer_flags;
                            flag_ptr = flags_address + player_index * 8;
                            if ((s8)(flag_byte & 1) != 0) {
                                *(s8 *)flag_ptr = flag_byte & 254;
                            }
                        }
                    }
                    return;
                }
                ((T *)self)->refuse_offer((s32)offer_slot, 0, 0);
                return;
            }
            ((T *)self)->player_decides_on_offers((s32)offer_slot, 0);
            return;
        }
        ((T *)self)->accept_offer((s32)offer_slot, 0);
    } else {
        if (((stage == 2 || stage == 3 || stage == 20 || (stage == 15 && *(u8 *)(offer + 46) >= 3) || stage == 16 || stage == 4) || stage == 15 || stage == 4) && stage != 19) {
            if (stage == 15 && *(u8 *)(offer + 46) < 3) {
                *(s8 *)(offer + 46) = 3;
                ((T *)self)->schedule_offer(offer, 10, 0);
                return;
            }
            ((T *)self)->delete_offer(offer);
            return;
        }
        if (stage == 1) {
            if (is_managed_by_human(buying_club, 0, 1, 0, 0) != 0) {
                player_index_address = offer + 12;
                *(s8 *)(offer + 44) = 4;
                offered_player = *(s32 *)persons + *(s32 *)player_index_address * 110;
                offered_player_club = club_of(offered_player);
                ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(*(s32 *)&clubs + *(s32 *)(offer + 8) * 581, offered_player);
                exchange_list = *(s32 *)(offer + 4);
                if (exchange_list != 0) {
                    *(s32 *)(exchange_list + 10) = *(s32 *)(exchange_list + 2);
                    item = ((T *)*(s32 *)(offer + 4))->next_item();
                    if (item != 0) {
                        do {
                            ((T *)(s32)((TransferManager *)self)->player_search)->reset_target_slots(offered_player_club, *(s32 *)persons + *(s32 *)item * 110);
                            item = ((T *)*(s32 *)(offer + 4))->next_item();
                        } while (item != 0);
                    }
                }
                ((T *)self)->schedule_offer(offer, 10, 0);
                return;
            }
            if (*(s8 *)(offer_slot->id + 31) == 1) {
                ((T *)self)->accept_loan_back_offer((s32)offer_slot);
                return;
            }
            ((T *)self)->complete_offer((s32)offer_slot, 0);
            return;
        }
        if (stage != 5 && stage != 6) {
            if (*(s32 *)(offer + 4) != 0 && stage == 7) {
                if (is_managed_by_human(selling_club, 0, 1, 0, 0) != 0) {
                    *(s8 *)(offer + 44) = 8;
                    ((T *)self)->schedule_offer(offer, 10, 0);
                    return;
                }
                {
                    List list;
                    ((T *)(u32)(u8 *)&list)->copy_list_from(*(s32 *)(offer + 4));
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                    list_entry = ((T *)(u32)(u8 *)&list)->next_item();
                    if (list_entry != 0) {
                        do {
                            ((T *)self)->offer_contract_to_player(selling_club, *(s32 *)persons + *(s32 *)list_entry * 110, offer);
                            new_stage = *(s8 *)(offer + 44);
                            if (new_stage == 2 || new_stage == 3 || new_stage == 20 || (new_stage == 15 && *(u8 *)(offer + 46) >= 3) || new_stage == 16 || new_stage == 4) {
                                break;
                            }
                            list_entry = ((T *)(u32)(u8 *)&list)->next_item();
                        } while (list_entry != 0);
                    }
                }
                return;
            }
            if (stage == 10) {
                ((T *)self)->check_offer_work_permits(offer, 0);
                return;
            }
            if (stage == 14) {
                ((T *)self)->review_agreed_offer(offer, 0);
                return;
            }
            if (stage == 17 || stage == 18) {
                rejected_ptr = offer + 16;
                *(s8 *)(offer + 44) = 0;
                if (*(s8 *)rejected_ptr == 0) {
                    club = club_of(*(s32 *)persons + *(s32 *)(offer + 12) * 110);
                    is_news_club = ((T *)news_manager)->does_club_have_human_manager(club);
                    if (is_news_club == 0) {
                        answer = ((T *)(s32)((TransferManager *)self)->player_search)->judge_transfer_bid(selling_club, *(s32 *)persons + *(s32 *)(offer + 12) * 110, (s64)((T *)offer)->get_perceived_value(0, 0, 0, 0, 1), buying_club, -1, -1, is_news_club);
                        if (answer != 0) {
                            if (answer > 0 && answer <= 2) {
                                ((T *)self)->reject_offer((s32)offer_slot, 0, 0);
                            }
                            return;
                        }
                        ((T *)self)->accept_offer((s32)offer_slot, 0);
                    } else {
                        ((T *)self)->post_offer_news(offer);
                        ((T *)self)->schedule_offer(offer, 28, 0);
                    }
                } else {
                    ((T *)self)->advance_offer(offer);
                }
            }
        } else {
            if (is_managed_by_human(buying_club, 0, 1, 0, 0) != 0) {
                *(s8 *)(offer + 44) = 9;
                ((T *)self)->schedule_offer(offer, 10, 0);
                return;
            }
            ((T *)self)->offer_contract_to_player(buying_club, *(s32 *)persons + *(s32 *)(offer + 12) * 110, offer);
        }
    }
}

// fn_008c6ae0 exact
void TransferManager::drop_offer_players(TransferOffer *offer)
{
    LinkedList *exchange_players;
    List unused;
    remove_player_from_offers(&persons[(s32)offer->person_id], offer, 0, 0);
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                remove_player_from_offers(&persons[*(s32 *)entry], offer, 0, 0);
                withdraw_offers_by_club(&persons[*(s32 *)entry]);
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
        }
    }
}

// fn_008c6bc0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Plain {
    s16 day, year;
    s32 leap;
    Plain get_date_in_year(s16);  // fn_0040a7d0
};
struct T {
    Date get_date_in_year(s32);  // fn_0040a7d0
    Date copy_date(s32);  // fn_00417c10
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s8 month_index();  // fn_0054cfb0
    void apply_transfer_window_close(s32);  // fn_008c4e10
    void run_transfer_window_dates(u32);  // fn_008c6bc0
};
struct V2c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void call(s32, s32, s32);
};
struct V2c_1 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void call(s32, s8, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::run_transfer_window_dates(u32 date)
{
    u8 text[16];
    s32 self = (s32)this;
    u8 text_2[8];
    s32 i;
    s32 window_slot;
    s32 year_2;
    s32 nation;
    s8 j;
    s32 date_low;
    s32 today;
    s32 date_high;
    s32 window;
    s8 next_month;
    s8 month;
    *(s16 *)text_2 = 0;
    *(s16 *)(text_2 + 2) = 0;
    *(s16 *)(text_2 + 4) = 0;
    Date &date_2 = *new (text) Date;
    today = *(s32 *)&date;
    month = ((T *)today)->month_index() - 1;
    *(s8 *)&date = month;
    if (month < 0) {
        *(s8 *)&date = 11;
        *(s16 *)text_2 = -1;
    }
    *(s8 *)((u8 *)&date + 1) = ((T *)today)->month_index();
    next_month = ((T *)today)->month_index() + 1;
    *(s8 *)((u8 *)&date + 2) = next_month;
    if (next_month > 11) {
        *(s8 *)((u8 *)&date + 2) = 0;
        *(s16 *)(text_2 + 4) = 1;
    }
    Date date_3 = ((T *)today)->add_weeks_to_date(1);
    Date date_4 = ((T *)today)->subtract_days_from_date(1);
    window_slot = ((TransferManager *)self)->rule_dates;
    for (i = 0; i < ((TransferManager *)self)->rule_date_count; i = i + 1, window_slot = window_slot + 4) {
        j = 0;
        while (1) {
            window = *(s32 *)window_slot;
            if (*(s8 *)(window + 4) == *(s8 *)((u32)&date + j)) {
                ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)window)->get_date_in_year((s16)(*(s16 *)((u32)text_2 + j * 2) + *(s16 *)(today + 2)))));
                date_low = *(s32 *)today;
                date_high = *(s32 *)(today + 4);
                year_2 = *(s32 *)((u8 *)&date_2 + 2);
                *(s32 *)&(*(u8 (*)[8])(text + 8)) = date_low;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = date_high;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2) == (s16)year_2 && (s16)date_low == (s16)*(s32 *)&date_2) {
                    ((V2c_1 *)*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220))->call(*(s32 *)window_slot, (s8)(*(s8 *)(*(s32 *)window_slot + 5) != 0 ? 3 : 1), year_2);
                    break;
                }
                if (*(s16 *)((u8 *)&date_4 + 2) == (s16)year_2 && *(s16 *)&date_4 == (s16)*(s32 *)&date_2 && *(s8 *)(*(s32 *)window_slot + 5) == 0) {
                    ((V2c_0 *)*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220))->call(*(s32 *)window_slot, 0, year_2);
                    nation = *(s32 *)(*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220) + 10);
                    if (nation != 0) {
                        ((T *)self)->apply_transfer_window_close(nation);
                    }
                    break;
                }
                if (*(s16 *)((u8 *)&date_3 + 2) == (s16)year_2 && *(s16 *)&date_3 == (s16)*(s32 *)&date_2 && *(s8 *)(*(s32 *)window_slot + 5) == 0) {
                    ((V2c_0 *)*(s32 *)(self + *(s8 *)*(s32 *)window_slot * 4 + 2220))->call(*(s32 *)window_slot, 2, year_2);
                    break;
                }
            }
            j++;
            if (j >= 3) {
                break;
            }
        }
    }
}

// fn_008c6db0 exact
u32 __stdcall close_linked_contract_offers(ContractOffer *offer)  // fn_008c6db0
{
    LinkedList *players_2;
    Club *other_contract;
    Club *club;
    StaffContracts *contract;
    Club *own_contract;
    contract = (StaffContracts *)contract_manager_2->find_contract(&persons[(s32)offer->field_c]);
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        club = &clubs[(s32)contract->club_index];
    } else {
        club = 0;
    }
    own_contract = contract_manager_2->find_offer(offer->field_c, offer->buying_club_id);
    if (own_contract != 0) {
        own_contract->short_name[24] = 4;
    }
    players_2 = (LinkedList *)offer->club_id;
    if (players_2 != 0) {
        players_2->current_node = players_2->head_node;
        players_2 = (LinkedList *)((LinkedList *)offer->club_id)->next_item();
        if (players_2 != 0) {
            do {
                other_contract = contract_manager_2->find_offer((Club *)*(s32 *)players_2, (Club *)club->id);
                if (other_contract != 0) {
                    other_contract->short_name[24] = 4;
                }
                players_2 = (LinkedList *)((LinkedList *)offer->club_id)->next_item();
            } while (players_2 != 0);
        }
    }
    return (s32)players_2;
}

// fn_008c6e60 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 club_count[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u16 game_year;
extern "C" s32 player_stats;
extern "C" s32 game_start_date;
extern "C" s32 game_start_date_second_word;
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
void compare_ids_empty_last();  // fn_008e55c0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_weeks_to_date(s32);  // fn_0054c770
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_weeks_to_date(s32);  // fn_0054c770
    s32 build_stats_history(s32, s32);  // fn_007c3e40
    void build_work_permits();  // fn_008c6e60
    void add_work_permit(s32, s32, s16, s32, s32);  // fn_008c7070
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::build_work_permits()
{
    u8 text[16];
    TransferManager *self = (TransferManager *)this;
    s32 history_count_out;
    s32 i;
    u16 first_year;
    u16 year_2;
    s32 record;
    s32 history;
    s32 person;
    s32 today_high;
    s32 history_size;
    s32 offset;
    s32 club_index;
    s32 club;
    u8 caps;
    Date &date = *new (text) Date;
    person = *(s32 *)persons;
    for (i = 0; i < *(s32 *)person_count; i = i + 1, person = person + 110) {
        caps = *(u8 *)(person + 34);
        if (caps > 13) {
            ((PersonTransferState *)((s32)self->person_flags + i * 8))->nation_game_history = 0x3fff;
        } else if (caps > 5) {
            ((PersonTransferState *)((s32)self->person_flags + i * 8))->nation_game_history = 0x1fff;
        }
        club = (s32)((Person *)person)->club;
        if (club != 0 && ((Person *)person)->club_job == 11 && ((T *)(s32)self)->is_work_permit_needed(person, club, 0) != 0) {
            first_year = *(s16 *)(person + 64);
            history = ((T *)player_stats)->build_stats_history(person, (u32)&history_count_out);
            history_size = *&history_count_out;
            offset = 0;
            if (history_size > 0) {
                record = history + 2;
                year_2 = first_year;
                do {
                    club_index = *(s32 *)record;
                    if (club_index >= 0 && club_index < *(s32 *)club_count) {
                        if ((s32)((Club *)(*(s32 *)&clubs + club_index * 581))->nation == (s32)((Person *)person)->club->nation) {
                            year_2 = *(s16 *)(record - 2);
                            if (year_2 < first_year) {
                                first_year = year_2;
                            } else {
                                year_2 = first_year;
                            }
                        } else {
                            break;
                        }
                    }
                    offset += 6;
                    record += 258;
                } while (offset < history_size);
                first_year = year_2;
            }
            if (history != 0) {
                free_memory(history);
            }
            if (game_year - first_year >= 5) {
                *(s32 *)(person + 30) = (s32)((Person *)person)->club->nation;
            } else {
                ((T *)(u32)(u8 *)&date)->copy_date(person + 62);
                while (1) {
                    today_high = game_start_date_second_word;
                    *(s32 *)&(*(u8 (*)[8])(text + 8)) = game_start_date;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = today_high;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), (u32)(u8 *)&date) != 0) {
                        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_weeks_to_date(52)));
                    } else {
                        break;
                    }
                }
                ((T *)(s32)self)->add_work_permit(person, (s32)((Person *)person)->club->nation, first_year, 1, 0);
            }
        }
    }
    sort_array((s32)self->work_permits, self->work_permit_count, 14, (u32)compare_ids_empty_last);
}

// fn_008c7070 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void TransferManager::add_work_permit(Person *person, Nation *nation, s16 year, u32 value, s32 resort)
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    char *records;
    s32 capacity = this->work_permit_capacity;
    if (this->work_permit_count == capacity) {
        records = (char *)this->work_permits;
        s32 new_capacity = capacity + 30;
        this->work_permit_capacity = new_capacity;
        if (records != 0) {
            allocate_2 = (char *)resize_memory_block((s32)records, new_capacity * 14);
        } else {
            allocate_2 = (char *)allocate(new_capacity * 14);
        }
        this->work_permits = (WorkPermit *)allocate_2;
        if (allocate_2 == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x1b1b, work_permit_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    this->work_permits[this->work_permit_count].person_id = person->id;
    this->work_permits[this->work_permit_count].nation_id = nation->id;
    this->work_permits[this->work_permit_count].issue_year = year;
    this->work_permits[this->work_permit_count].field_6 = 0;
    this->work_permits[this->work_permit_count].appearance_count = 0;
    this->work_permit_count++;
    this->person_flags[person->id].transfer_flags = this->person_flags[person->id].transfer_flags | 32;
    if (resort != 0) {
        here::sort_array((s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last);
    }
}

// fn_008c7260 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 TransferManager::find_work_permit(Person *person)
{
    s32 values[4];
    if (person != 0 && person->id >= person_count) {
        return 0;
    }
    s32 person_id = person->id;
    if ((s8)(this->person_flags[person_id].transfer_flags & 32) == 0) {
        return 0;
    }
    values[0] = person_id;
    return here::search_sorted_array((u32)values, (s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last);
}

// fn_008c72d0 exact
ListNode *TransferManager::find_shortlist_entry(Person *first, Club *second)
{
    TransferManager *self = this;
    LinkedList *list;
    ListNode *p;
    char *a;
    char *b;
    list = self->rival_list;
    if (!list) {
        return 0;
    }
    p = list->head_node;
    list->current_node = p;
    list = self->rival_list;
    p = (ListNode *)list->next_item();
    while (p) {
        a = (char *)first->id;
        b = (char *)p->item;
        if (a == b) {
            a = (char *)second->id;
            b = (char *)*(u32 *)&p->item_size;
            if (a == b) {
                return p;
            }
        }
        list = self->rival_list;
        p = (ListNode *)list->next_item();
    }
    return 0;
}

// fn_008c7330 plays alone
#include "game.h"
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 TransferManager::prune_work_permits()
{
    TransferManager *self = this;
    s32 last;
    s32 i;
    s32 count;
    s32 entry;
    s32 total;
    s32 changed;
    Person *person;
    s32 record;
    s32 flag_ptr;
    changed = 0;
    count = self->work_permit_count;
    if (count > 0) {
        i = 0;
        do {
            person = &persons[self->work_permits[i].person_id];
            flag_ptr = (s32)&self->person_flags[person->id];
            if ((s8)(*(s8 *)flag_ptr & 32) == 0) {
                *(s8 *)flag_ptr = 0;
            }
            record = (s32)&self->work_permits[i];
            if ((u16)game_year - *(u16 *)(record + 8) > 4) {
                person->second_nation = &nations[*(s32 *)(record + 10)];
                self->person_flags[person->id].transfer_flags = self->person_flags[person->id].transfer_flags & 223;
                self->work_permits[i].person_id = -1;
                changed = 1;
            } else if (person->player == 0) {
                self->person_flags[person->id].transfer_flags = self->person_flags[person->id].transfer_flags & 223;
                self->work_permits[i].person_id = -1;
                changed = 1;
            }
            total = self->work_permit_count;
            i++;
        } while (i < total);
        if (changed != 0) {
            here::sort_array((s32)self->work_permits, total, 14, (u32)compare_ids_empty_last);
            last = self->work_permit_count - 1;
            if (last >= 0) {
                entry = (s32)&self->work_permits[last];
                do {
                    if (*(s32 *)entry != -1) {
                        return last;
                    }
                    entry -= 14;
                    last--;
                    self->work_permit_count--;
                } while (last >= 0);
            }
            return last;
        }
        return i;
    }
    return count;
}

// fn_008c7470 exact
s32 TransferManager::does_offer_need_permit(TransferOffer *offer)
{
    Club *club;
    StaffContracts *contract;
    LinkedList *exchange_players;
    if (is_work_permit_needed(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id], 0) != 0) {
        return 1;
    }
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            while (1) {
                contract = (StaffContracts *)contract_manager_2->find_contract(&persons[(s32)offer->person_id]);
                found_contract = (PersonContract *)contract;
                if (contract != 0) {
                    club = &clubs[(s32)contract->club_index];
                } else {
                    club = 0;
                }
                if (is_work_permit_needed(&persons[*(s32 *)entry], club, 0) == 0) {
                    entry = offer->exchange_list->next_item();
                    if (entry == 0) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_008c7560 exact
struct Bits0_6 {
    u8 field : 6;
};
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 TransferManager::is_work_permit_needed(Person *person, Club *club, s32 ignore_existing)
{
    s32 values[4];
    char unused[256];
    char unused_2[256];
    Person *contract;
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            if (person == 0) {
                REPORT_ERROR(transfer_manager_source, 0x1c23);
            } else {
                if (nation->actual_region == 14 && is_eu_person(person, 0) == 0) {
                    if (ignore_existing != 0) {
                        return 1;
                    }
                    contract = (Person *)contract_manager_2->find_contract(person);
                    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field == 2) {
                        s32 person_id = person->id;
                        if (person_id < person_count && (s8)(this->person_flags[person_id].transfer_flags & 32) != 0) {
                            values[0] = person_id;
                            if (here::search_sorted_array((u32)values, (s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last) != 0) {
                                return 0;
                            }
                        }
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_008c7690 exact
struct T {
    void close_linked_contract_offers(s32);  // fn_008c6db0
};

u32 TransferManager::check_offer_work_permits(TransferOffer *offer, s32 quiet)
{
    Club *selling_club;
    StaffContracts *contract;
    Person *member;
    Club *new_fee;
    char *item_ptr;
    Club *member_contract;
    LinkedList *players_2;
    Club *buying_club;
    Person *person;
    Club *seller;
    StaffContracts *old_contract;
    Club *all_clubs;
    LinkedList *exchange_players;
    Person *player;
    Club *own_contract;
    person = &persons[(s32)offer->person_id];
    buying_club = &clubs[(s32)offer->buying_club_id];
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        selling_club = &clubs[(s32)contract->club_index];
    } else {
        selling_club = 0;
    }
    if (is_work_permit_needed(person, buying_club, 0) != 0) {
        own_contract = contract_manager_2->find_offer((Club *)person->id, (Club *)buying_club->id);
        if (own_contract != 0 && is_work_permit_refused(person, buying_club->nation, (ContractOfferDetails *)own_contract, 0, 0) == 0) {
            post_transfer_collapsed_news(offer, buying_club, 19);
            offer->status = 16;
            ((T *)this)->close_linked_contract_offers((s32)offer);
            player = &persons[(s32)offer->person_id];
            old_contract = (StaffContracts *)contract_manager_2->find_contract(player);
            all_clubs = clubs;
            found_contract = (PersonContract *)old_contract;
            if (old_contract != 0) {
                seller = &all_clubs[(s32)old_contract->club_index];
            } else {
                seller = 0;
            }
            this->player_search->reset_target_slots(&all_clubs[(s32)offer->buying_club_id], player);
            exchange_players = offer->exchange_list;
            if (exchange_players != 0) {
                exchange_players->current_node = exchange_players->head_node;
                s32 entry = offer->exchange_list->next_item();
                if (entry != 0) {
                    do {
                        this->player_search->reset_target_slots(seller, &persons[*(s32 *)entry]);
                        entry = offer->exchange_list->next_item();
                    } while (entry != 0);
                }
            }
            schedule_offer(offer, 10, 0);
            return 0;
        }
        if (quiet == 0) {
            post_permit_granted_news(person, buying_club, offer);
        }
    }
    players_2 = offer->exchange_list;
    if (players_2 != 0) {
        players_2->current_node = players_2->head_node;
        s32 item = offer->exchange_list->next_item();
        if (item != 0) {
            item_ptr = (char *)item;
            while (1) {
                member = &persons[*(s32 *)item];
                if (is_work_permit_needed(member, selling_club, 0) != 0) {
                    member_contract = contract_manager_2->find_offer((Club *)member->id, (Club *)selling_club->id);
                    if (member_contract != 0 && is_work_permit_refused(member, selling_club->nation, (ContractOfferDetails *)member_contract, 0, 0) == 0) {
                        new_fee = (Club *)(member->value + (s32)offer->fee);
                        post_player_permit_refused_news(offer, member, new_fee);
                        offer->exchange_list->remove_matching_item(item_ptr);
                        this->person_flags[member->id].exchange_offer_count = this->person_flags[member->id].exchange_offer_count - 1;
                        offer->fee = new_fee;
                    } else {
                        if (quiet == 0) {
                            post_permit_granted_news(member, selling_club, offer);
                        }
                    }
                }
                item = offer->exchange_list->next_item();
                if (item == 0) {
                    break;
                }
                item_ptr = (char *)item;
            }
        }
        s32 exchange_list_2 = (s32)offer->exchange_list;
        if (((LinkedList *)exchange_list_2)->item_count == 0) {
            if (exchange_list_2 != 0) {
                ((CompScreens *)exchange_list_2)->delete_all_items();
                delete_object(exchange_list_2);
            }
            offer->exchange_list = 0;
        }
    }
    if (quiet == 0) {
        advance_offer(offer);
    }
    return 1;
}

// fn_008c7950 plays alone
#include "game.h"
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 count_results_in_period(s32, s8, s32, s8, s32);  // fn_0058d710
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 TransferManager::is_work_permit_refused(Person *person, Nation *nation, ContractOfferDetails *contract, Club *permit, s32 is_random)
{
    s32 values[4];
    s32 games;
    s32 total;
    s16 played;
    s32 percent_needed;
    s32 needed;
    s16 i;
    FifaRankings *calendar;
    u16 year;
    s8 month;
    s32 first_year;
    s16 team_games;
    s32 shifts;
    s16 new_games;
    s8 age;
    Nation *home_nation;
    u8 caps;
    Player *player;
    PersonName *second_name;
    PersonName *name;
    NonPlayer *staff;
    s32 own_contract;
    u16 matches;
    StaffContracts *other_contract;
    u16 internationals;
    s32 person_id;
    other_contract = 0;
    own_contract = (s32)contract_manager_2->find_contract(person);
    other_contract = 0;
    if (own_contract != 0 && ((Bits0_6 *)(own_contract + 53))->field != 2) {
        other_contract = (StaffContracts *)own_contract;
        own_contract = 0;
    }
    if (permit == 0) {
        if (!(person != 0 && person->id >= person_count)) {
            person_id = person->id;
            if ((s8)(this->person_flags[person_id].transfer_flags & 32) != 0) {
                values[0] = person_id;
                permit = (Club *)here::search_sorted_array((u32)values, (s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last);
            }
        }
    }
    if (permit != 0) {
        if (contract == 0) {
            internationals = *(u16 *)&permit->name[2];
            if (!(*(u16 *)permit->name <= internationals * 3 && internationals >= 4)) {
                return 1;
            }
        } else {
            if (own_contract != 0 && ((T *)&((Club *)contract)->name[41])->is_date_after(*(s32 *)(own_contract + 45), *(s32 *)(own_contract + 49)) != 0 || other_contract != 0 && contract->club_id != (s32)other_contract->club_index) {
                matches = *(u16 *)&permit->name[2];
                if (*(u16 *)permit->name > matches * 3 || matches < 4) {
                    return 1;
                }
            }
            if (own_contract != 0 && ((T *)&((Club *)contract)->name[41])->is_date_after(*(s32 *)(own_contract + 45), *(s32 *)(own_contract + 49)) == 0) {
                return 1;
            }
        }
    }
    staff = person->non_player;
    if (staff != 0 && person->player == 0) {
        return staff->world_reputation > 160;
    }
    if (game_year == 2001) {
        name = person->first_name;
        if (name != 0) {
            if (here::find_substring((s32)name, (u32)prepare_staff_table_text_1) != 0 && contract != 0) {
                if (strcmp(clubs[contract->club_id].name, is_work_permit_refused_text_1) == 0) {
                    return 1;
                }
            }
        }
        if (game_year == 2001) {
            second_name = person->first_name;
            if (second_name != 0 && here::find_substring((s32)second_name, (u32)prepare_staff_table_text_3) != 0 && contract != 0) {
                if (strcmp(clubs[contract->club_id].name, is_work_permit_refused_text_1) == 0) {
                    return 1;
                }
            }
        }
    }
    player = person->player;
    if (is_random != 0) {
        if (player != 0 && player->world_reputation > random_below(1000) + 0x1f40) {
            return 1;
        }
    } else if (player != 0 && player->world_reputation > 0x2134) {
        return 1;
    }
    if (contract != 0 && contract->field_c > 0x88b7) {
        return 1;
    }
    age = *(s8 *)&person->age;
    if (age < 24 && player != 0 && player->potential_ability > 190) {
        return 1;
    }
    caps = person->international_caps;
    if (caps < 5) {
        return 0;
    }
    if (caps > 20) {
        home_nation = person->nation;
        if (home_nation != 0 && home_nation->reputation > 3000 && age < 32) {
            return 1;
        }
    }
    team_games = competition_manager->nation_records[person->nation->id].field_2;
    new_games = team_games - this->person_flags[person->id].nation_games_seen_count;
    if (new_games > 0) {
        shifts = new_games;
        do {
            this->person_flags[person->id].nation_game_history = this->person_flags[person->id].nation_game_history * 2;
            *(s8 *)((s32)this->person_flags + person->id * 8 + 3) = *(s8 *)((s32)this->person_flags + person->id * 8 + 3) & 254;
            shifts--;
        } while (shifts != 0);
    }
    this->person_flags[person->id].nation_games_seen_count = team_games;
    year = game_year;
    if (year - 2 >= 2001) {
        calendar = competition_manager->fifa_rankings;
        month = ((DbFiles *)&game_date)->month_index();
        first_year = year - 2;
        total = ((T *)calendar)->count_results_in_period((s32)person->nation, ((DbFiles *)&game_date)->month_index(), first_year, month, year);
        games = (s16)total > 16 ? 16 : total;
    } else {
        games = 16;
    }
    i = 0;
    if ((s16)games > 0) {
        played = 0;
        do {
            if (i >= 16) {
                break;
            }
            if ((s16)(this->person_flags[person->id].nation_game_history & (s32)pow(2.0, (double)i)) != 0) {
                played++;
            }
            i++;
        } while (i < (s16)games);
    } else {
        played = 0;
    }
    if (is_random != 0) {
        needed = -random_below(3) + 11;
        if (played > needed + random_below(3)) {
            return 1;
        }
        if ((s16)games != 0) {
            percent_needed = -random_below(10) + 70;
            if (played * 100 / (s16)games <= percent_needed + random_below(10)) {
                return 0;
            }
            return 1;
        }
    } else if (played > 11 || (s16)games != 0 && played * 100 / (s16)games > 70) {
        return 1;
    }
    return 0;
}

// fn_008c7e20 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

void TransferManager::update_work_permit(Person *person, Club *club)
{
    s32 values[2];
    s32 values_2[4];
    Nation *club_nation;
    Nation *permit_nation;
    if (club != 0) {
        if (is_work_permit_needed(person, club, 1) != 0) {
            if (person == 0 || person->id < person_count) {
                s32 person_id = person->id;
                if ((s8)(this->person_flags[person_id].transfer_flags & 32) != 0) {
                    s32 count = this->work_permit_count;
                    values[0] = person_id;
                    WorkPermit *permit = (WorkPermit *)here::search_sorted_array((u32)values, (s32)this->work_permits, count, 14, (u32)compare_ids_empty_last);
                    if (permit != 0) {
                        permit_nation = &nations[permit->nation_id];
                        club_nation = club->nation;
                        if (club_nation == 0) {
                            REPORT_ERROR(transfer_manager_source, 0x1dc2);
                            return;
                        }
                        if (permit_nation != club_nation && (permit_nation->actual_region != 14 || club_nation->actual_region != 14)) {
                            permit->issue_year = game_year;
                        }
                        permit->appearance_count = 0;
                        permit->field_6 = 0;
                        permit->nation_id = club->nation->id;
                        return;
                    }
                }
            }
            Date unused = ((T *)&game_date)->add_weeks_to_date(52);
            this->add_work_permit(person, club->nation, game_year, 0, 1);
            return;
        }
        if (is_work_permit_needed(person, club, 1) != 0) {
            return;
        }
    }
    if (person == 0 || person->id < person_count) {
        s32 id = person->id;
        if ((s8)(this->person_flags[id].transfer_flags & 32) != 0) {
            s32 total = this->work_permit_count;
            values_2[0] = id;
            YearRatings *record = (YearRatings *)here::search_sorted_array((u32)values_2, (s32)this->work_permits, total, 14, (u32)compare_ids_empty_last);
            if (record != 0) {
                this->person_flags[person->id].transfer_flags = this->person_flags[person->id].transfer_flags & 223;
                YearRatings *last = (YearRatings *)&this->work_permits[this->work_permit_count - 1];
                record->ratings = last->ratings;
                record->rating_count = last->rating_count;
                record->rating_capacity = last->rating_capacity;
                record->rating_year = last->rating_year;
                s32 left = this->work_permit_count -= 1;
                here::sort_array((s32)this->work_permits, left, 14, (u32)compare_ids_empty_last);
            }
        }
    }
}

// fn_008c8090 plays alone
#include "game.h"
struct T {
    s32 must_club_accept_offer(s32, s32, s32);  // fn_008cd240
    void destroy_transfer_offer();  // fn_008e5710
};
struct Held1bt25 {
    u8 gap[0x1b];
    Date date;
    u8 rest[0x2];
    Held1bt25() {}
    ~Held1bt25() {}
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void TransferManager::player_decides_on_offers(Person *offer_ref, s32 is_preview)
{
    struct Frame {
        u8 unused[4];
        s32 reason;
        u8 unused_2[20];
        char out_days[28];
        s32 out_offer[4];
        u8 unused_3[40];
        s32 computed_bid_amount;
        u8 unused_4[524];
    } frame;
    s32 left;
    s8 count;
    s32 offer_index;
    char *copy;
    char **slot;
    s32 old_value;
    Person *person;
    TransferOffer *offer;
    double old_value_double;
    double new_value;
    s32 accepted;
    TransferOffer *chosen;
    s8 i;
    s32 status;
    s32 total_wage;
    s8 offer_count;
    s32 best_rank;
    s8 rank;
    Club *best_wage;
    Club *base_wage;
    Club *other_wage;
    Club *buying_club;
    s32 item;
    Club *transfer_offer;
    Club *difference;
    Person *member_copy;
    Person *member;
    Person *all_people;
    s8 positions;
    LinkedList *players_2;
    s32 entry;
    TransferOffer *other_offer;
    Person *other_index;
    s8 stage;
    LinkedList *linked_offers;
    Club *selling_club;
    s8 flags;
    best_rank = 255;
    *(s32 *)&frame.out_days[20] = 0;
    Held1bt25 offer_record;
    flags = *(s8 *)((u8 *)&offer_record + 36) & 228 | 4;
    *(s32 *)((u8 *)&offer_record + 11) = 0x2710;
    offer = (TransferOffer *)offer_ref->id;
    *(s8 *)((u8 *)&offer_record + 36) = flags;
    person = &persons[(s32)offer->person_id];
    buying_club = &clubs[(s32)offer->buying_club_id];
    selling_club = club_unless_5(person);
    *(s32 *)&frame.out_days[4] = (s32)selling_club;
    if (person->player == 0) {
        offer->status = 16;
        schedule_offer(offer, 1, 0);
    } else {
        frame.reason = 0;
        offer_index = 0;
        if (offer->loan_flag == 1) {
            if (is_preview == 0) {
                refuse_offer(offer_ref, 0, 0);
            }
        } else if (((T *)this)->must_club_accept_offer(offer_ref->id, 0, 0) != 0) {
            if (is_preview == 0) {
                accept_offer(offer_ref, 0);
            }
        } else {
            if (selling_club != 0 && is_managed_by_human(selling_club, 1, 1, 0, 0) != 0 && human_managers->get_holiday_value(get_acting_manager(selling_club)) != 0) {
                if (human_managers->get_match_option(0, get_acting_manager(selling_club)) != 0 && offer->exchange_list != 0) {
                    reject_offer(offer_ref, 0, 0);
                    return;
                }
                if (human_managers->get_match_option(0, get_acting_manager(selling_club)) == 1) {
                    reject_offer(offer_ref, 0, 0);
                    return;
                }
            }
            best_wage = contract_manager_2->calculate_asking_price(selling_club, buying_club, person, (Club *)&frame.reason, 1, 1);
            linked_offers = offer->linked_offers;
            *(s32 *)&frame.out_days[12] = (s32)best_wage;
            if (linked_offers != 0 && is_preview == 0) {
                linked_offers->current_node = linked_offers->head_node;
                entry = offer->linked_offers->next_item();
                if (entry != 0) {
                    do {
                        other_index = (Person *)*(s32 *)entry;
                        other_offer = (TransferOffer *)((s32 *)this->offer_records)[(s32)other_index];
                        if (other_index != offer->offer_id) {
                            stage = other_offer->status;
                            if (!((stage == 2 || stage == 3 || stage == 20 || stage == 15 || stage == 16 || stage == 4) && (stage != 15 || (u8)other_offer->refusal_count >= 3))) {
                                other_wage = (Club *)other_offer->get_perceived_value(0, 0, 1, 0, 1);
                                if ((s32)other_wage > (s32)best_wage) {
                                    frame.reason = 0;
                                    best_wage = other_wage;
                                }
                            }
                        }
                        entry = offer->linked_offers->next_item();
                    } while (entry != 0);
                    *(s32 *)&frame.out_days[12] = (s32)best_wage;
                }
            }
            *(s32 *)&frame.out_days[8] = ((TransferOffer2 *)offer)->get_total_value(1, 0, 0, 1);
            total_wage = offer->get_perceived_value(0, 0, 1, 1, 1);
            base_wage = (Club *)offer->get_perceived_value(0, 1, 1, 1, 1);
            players_2 = offer->exchange_list;
            if (players_2 != 0) {
                players_2->current_node = players_2->head_node;
                item = offer->exchange_list->next_item();
                if (item != 0) {
                    difference = (Club *)(*(s32 *)&frame.out_days[12] - (s32)base_wage);
                    do {
                        all_people = persons;
                        member = &all_people[*(s32 *)item];
                        member_copy = member;
                        positions = get_player_position_mask(member->player);
                        if ((s8)(positions & 1) != 0) {
                            *(s16 *)((u8 *)&offer_record + 1) = 1;
                        } else if ((s8)(positions & 2) != 0) {
                            *(s16 *)((u8 *)&offer_record + 1) = 2;
                        } else if ((s8)(positions & 4) != 0) {
                            *(s16 *)((u8 *)&offer_record + 1) = 4;
                        } else if ((s8)(positions & 16) != 0) {
                            *(s16 *)((u8 *)&offer_record + 1) = 16;
                        } else if ((s8)(positions & 8) != 0) {
                            *(s16 *)((u8 *)&offer_record + 1) = 8;
                        } else {
                            *(s16 *)((u8 *)&offer_record + 1) = (s8)(positions & 32) != 0 ? 32 : 64;
                        }
                        transfer_offer = (Club *)all_transfers->player_search->calculate_transfer_offer((Club *)*(s32 *)&frame.out_days[4], member_copy, (ShortlistSlot *)&offer_record, (u32)&frame.computed_bid_amount, -1, 0);
                        if ((s32)transfer_offer > (s32)difference) {
                            transfer_offer = difference;
                        }
                        if (is_preview == 0 && this->player_search->try_match_open_slot(member_copy, (Club *)*(s32 *)&frame.out_days[4], (s32)transfer_offer, 1) == 0) {
                            *(s32 *)&frame.out_days[20] = 1;
                        }
                        item = offer->exchange_list->next_item();
                    } while (item != 0);
                    best_wage = (Club *)*(s32 *)&frame.out_days[12];
                }
            }
            if ((s32)base_wage > (s32)best_wage) {
                best_wage = base_wage;
            }
            if (create_default_offer(buying_club, person, (u32)frame.out_offer, (u32)frame.out_days, best_wage) != 0) {
                offer_index = 1;
            }
            count = offer_index;
            if (build_exchange_offer(buying_club, person, offer, (s32)&frame.out_offer[(s8)offer_index], (u32)frame.out_days + (s8)offer_index, best_wage) != 0) {
                count = offer_index + 1;
            }
            if (build_youth_offer(buying_club, person, (s32)&frame.out_offer[count], (u32)frame.out_days + count, best_wage) != 0) {
                count++;
            }
            accepted = 0;
            i = 0;
            chosen = 0;
            chosen = 0;
            offer_count = count;
            if (count > 0) {
                *(double *)&frame.out_days[12] = (double)total_wage;
                do {
                    rank = *(s8 *)((u32)frame.out_days + i);
                    if (rank > (s8)best_rank) {
                        chosen = (TransferOffer *)frame.out_offer[i];
                        best_rank = (u8)rank;
                    }
                    if ((double)((TransferOffer *)frame.out_offer[i])->get_perceived_value(0, 0, 1, 1, 1) * 0.85 < *(double *)&frame.out_days[12] && *(s32 *)&frame.out_days[20] == 0) {
                        if (is_preview == 0) {
                            accept_offer(offer_ref, 0);
                        }
                        accepted = 1;
                        break;
                    }
                    i++;
                } while (i < count);
                offer_count = count;
            }
            if (offer_count != 0) {
                if (chosen == 0) {
                    REPORT_ERROR(transfer_manager_source, 0x1eee);
                } else {
                    if (accepted == 0) {
                        *(double *)&frame.out_days[20] = (double)total_wage;
                        if ((double)chosen->get_perceived_value(accepted, accepted, accepted, accepted, 1) * 0.75 < *(double *)&frame.out_days[20] && (status = offer->release_clause_status & 15) != 1 && status != 2 && is_preview == 0) {
                            ((SBits0_4 *)&chosen->completion_timing)->field = ((SBits0_4 *)&offer->completion_timing)->field;
                            add_counter_offer(offer, chosen, accepted);
                        } else {
                            new_value = (double)*(s32 *)&frame.out_days[8];
                            old_value = person->value;
                            old_value_double = (double)old_value;
                            if (!((new_value >= old_value_double * 0.55 || old_value - *(s32 *)&frame.out_days[8] <= 0x1e8480) && (new_value >= old_value_double * 0.1 || old_value - *(s32 *)&frame.out_days[8] <= 0x186a0 || is_preview != 0))) {
                                frame.reason = 10;
                            }
                            reject_offer(offer_ref, 1, frame.reason);
                        }
                    }
                    if (count > 0) {
                        left = count;
                        slot = (char **)frame.out_offer;
                        do {
                            copy = *slot;
                            if (copy != 0) {
                                ((T *)copy)->destroy_transfer_offer();
                                delete_object((s32)copy);
                            }
                            slot++;
                            left--;
                        } while (left != 0);
                    }
                    return;
                }
            }
            reject_offer(offer_ref, 1, frame.reason);
        }
    }
}

// fn_008c8740 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };

u32 TransferManager::create_default_offer(Club *first, Person *second, u32 output, u32 status, Club *fifth)
{
    TransferManager *unused_this = this;
    char work__104[256];
    char work__4[256];
    TransferOffer *object;
    object = (TransferOffer *)new fn_008e5680();
    *(u32 *)output = (u32)object;
    object->set_up_fee_offer(second, first, fifth);
    Row80 *result = finance_manager->get_club_finances(first);
    if (result == 0) {
        split_path(transfer_manager_source, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x1f34u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    *(u8 *)status = 0x32;
    return 1;
}

// fn_008c8860 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s32 person_contract_index;
extern "C" s32 all_transfers;
s8 get_reputation_scope(s32, s32);  // fn_005408c0
void get_combined_squad(s32, s32, s32);  // fn_00541f90
s16 get_player_position_mask(s32);  // fn_005b7d20
s32 rate_player_for_position(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2f20
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    void clear_list();  // fn_0068d080
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    s32 calculate_transfer_offer(s32, s32, s32, s32, s32, s32);  // fn_00840d80
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    s32 find_club_exchange_offers(s32, s32);  // fn_008c5e40
    s32 find_offers_swapping_player(s32, s32);  // fn_008c5fc0
    u32 build_exchange_offer(s32, s32, s32, s32, s32, s32);  // fn_008c8860
    s32 can_person_be_approached(s32, s32, s32, s32);  // fn_008ce990
    void set_up_fee_offer(s32, s32, s32);  // fn_008e78f0
};
#pragma pack(1)

#pragma optimize("p", on)
u32 T::build_exchange_offer(s32 club, s32 person, s32 offer, s32 out_offer, s32 out_days, s32 fee)
{
    struct Frame {
        s32 part_0;
        s32 values_4[50];
        u8 unused_cc[12];
    } frame;
    TransferManager *self = (TransferManager *)this;

    u8 frame__e[9];

    s32 result;
    s32 candidate;
    s32 target;
    s8 status;
    s32 clamped;
    s8 days;
    s32 score;
    s32 wanted;
    s32 mask;
    s16 positions;
    s32 player_field_address;
    s32 others;
    s32 seller = club_of(person);
    List list;
    PersonContract *own_contract = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, seller));
    s32 squad_table = (s32)self->player_search->club_budgets;
    s32 offset = *(s32 *)seller * 9;
    Row9_157 *squad = (Row9_157 *)(squad_table + offset);
    if (*(s8 *)(squad_table + offset + 4) == 0) {
        result = 0;
    } else {
        get_combined_squad(club, (u32)frame.values_4, 0);
        s32 new_offer = (u32)new fn_008e5680();
        *(s32 *)out_offer = new_offer;
        ((T *)new_offer)->set_up_fee_offer(person, club, fee);
        *(s8 *)out_days = 50;
        *(s32 *)(new_offer + 27) = fee;
        s32 limit = (s32)((double)fee * 1.1);
        s8 i = -1;
        s32 next_index = 255;
        for (; i < 25; i = next_index + 1, next_index = (u8)i) {
            s32 players = *(s32 *)(new_offer + 4);
            if (players != 0 && *(s16 *)players == 3) {
                break;
            }
            if (i != -1) {
                s32 person_id = *(s32 *)(i * 37 + squad->shortlist_slots + 15);
                if (person_id <= -1) {
                    continue;
                }
                target = *(s32 *)persons + person_id * 110;
                if ((s32)((Person *)target)->club == seller) {
                    continue;
                }
            } else if ((s8)(own_contract->squad_status_bits & 240) != 112) {
                target = person;
            } else {
                continue;
            }
            s32 target_club = club_of(target);
            s32 target_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(target, target_club);
            s8 j = -1;
            s32 next_j = 255;
            do {
                if (j == -1) {
                    s32 player_2 = (s32)((Person *)target)->player;
                    player_field_address = target + 97;
                    if (player_2 != 0) {
                        positions = get_player_position_mask(player_2);
                        if ((s8)next_index == -1) {
                            status = *(u8 *)(target_contract + 79) >> 4;
                        } else {
                            status = ((Bits1_4 *)((s8)next_index * 37 + squad->shortlist_slots + 36))->field;
                        }
                        mask = 0x4800;
                        if (status != 2) {
                            mask = 0x4800;
                            if (status != 3) {
                                mask = 0x4900;
                            }
                        }
                        if (status != 5) {
                            mask = mask | 128;
                            s8 side = get_reputation_scope(target, *(s32 *)(seller + 207));
                            switch (side) {
                            case 0:
                                wanted = mask | 64;
                                break;
                            case 1:
                                wanted = mask | 80;
                                break;
                            case 2:
                                wanted = mask | 16;
                                break;
                            case 3:
                                wanted = mask | 48;
                                break;
                            case 4:
                                wanted = mask | 32;
                                break;
                            }
                        } else {
                            wanted = mask;
                        }
                        score = rate_player_for_position(target, *(s32 *)player_field_address, 0, positions, wanted, seller, 0, 0, -1, 0, 0, 0, 0, 0, 0);
                        candidate = target;
                    } else {
                        continue;
                    }
                } else {
                    candidate = frame.values_4[j];
                    if (candidate != 0 && *(s32 *)candidate < *(s32 *)person_count) {
                        s32 player = *(s32 *)(candidate + 97);
                        player_field_address = candidate + 97;
                        if (player == 0 || (s8)next_j > -1 && get_player_position_mask(player) != positions) {
                            continue;
                        }
                    } else {
                        continue;
                    }
                }
                s32 candidate_club = club_of(target);
                s32 candidate_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(candidate, candidate_club);
                if (candidate_contract != 0 && *(s32 *)(candidate + 57) == club && ((T *)*(s32 *)&contract_manager_2)->find_second_contract(candidate) == 0 && (s8)(*(s8 *)(*(s32 *)candidate * 79 + person_contract_index + 11) & 48) == 0 && ((Bits0_6 *)(candidate_contract + 53))->field != 5 && ((T *)*(s32 *)&contract_manager_2)->calculate_asking_price(club, 0, candidate, 0, 1, 1) <= limit) {
                    ((T *)(u32)(u8 *)&list)->clear_list();
                    if (!((((T *)(s32)self)->find_offers_for_player(candidate, 0, 0) == 0 && (others = ((T *)(s32)self)->find_club_exchange_offers(candidate, (u32)(u8 *)&list)) == 0 && ((T *)(s32)self)->find_offers_swapping_player(person, others) == 0) || (*(s16 *)&list == 1 && ((((((((((*(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2)))))))))), (s32)((TransferOffer *)offer)->offer_id == *(s32 *)((T *)(u32)(u8 *)&list)->next_item())))) {
                        continue;
                    }
                    if (((T *)(s32)self)->can_person_be_approached(candidate, seller, 0, 1) != 0) {
                        if ((s8)next_index == -1) {
                            if (((T *)(s32)self->player_search)->rate_player_interest(candidate, seller, 1, 0, ((Bits4_4 *)(target_contract + 79))->field, 0) >= 3.15) {
                            } else {
                                continue;
                            }
                        } else if (((T *)(s32)self->player_search)->rate_player_interest(candidate, seller, 1, 0, ((Bits1_4 *)((s8)next_index * 37 + squad->shortlist_slots + 36))->field, 0) < 3.15) {
                            continue;
                        }
                        if (status != 5) {
                            mask = mask | 128;
                            s8 reputation_scope = get_reputation_scope(candidate, *(s32 *)(seller + 207));
                            switch (reputation_scope) {
                            case 0:
                                wanted = mask | 64;
                                break;
                            case 1:
                                wanted = mask | 80;
                                break;
                            case 2:
                                wanted = mask | 16;
                                break;
                            case 3:
                                wanted = mask | 48;
                                break;
                            case 4:
                                wanted = mask | 32;
                                break;
                            }
                        } else {
                            wanted = mask;
                        }
                        s32 result_2 = rate_player_for_position(candidate, *(s32 *)player_field_address, 0, positions, wanted, seller, 0, 0, -1, 0, 0, 0, 0, 0, 0);
                        if (result_2 != 0 && score != 0 && (double)result_2 / (double)score > 0.9) {
                            if (result_2 > score) {
                                days = *(s8 *)out_days + 20;
                            } else {
                                days = *(s8 *)out_days + 5;
                            }
                            *(s8 *)out_days = days;
                            if (days < 0) {
                                clamped = 0;
                            } else if (days > 100) {
                                clamped = 100;
                            } else {
                                clamped = days;
                            }
                            *(s8 *)out_days = clamped;
                            if (*(s32 *)(new_offer + 4) == 0) {
                                s32 new_list = (u32)new ListObject();
                                *(s32 *)(new_offer + 4) = new_list;
                            }
                            *(s32 *)(*(s32 *)(new_offer + 4) + 10) = *(s32 *)(*(s32 *)(new_offer + 4) + 2);
                            s32 entry = ((T *)*(s32 *)(new_offer + 4))->next_item();
                            while (entry != 0 && *(s32 *)entry != *(s32 *)candidate) {
                                entry = ((T *)*(s32 *)(new_offer + 4))->next_item();
                            }
                            if (entry == 0) {
                                *(s32 *)((u8 *)&frame__e + 2) = *(s32 *)candidate;
                                *(s8 *)((u8 *)&frame__e + 6) = 0;
                                *(s8 *)((u8 *)&frame__e + 7) = status;
                                ((T *)*(s32 *)(new_offer + 4))->append_item((u32)((u8 *)&frame__e + 2), 7);
                                s32 worth = ((T *)(s32)((TransferManager *)all_transfers)->player_search)->calculate_transfer_offer(seller, candidate, (s8)next_index * 37 + squad->shortlist_slots, (u32)&frame.part_0, -1, 1);
                                limit -= worth;
                                s32 remaining = *(s32 *)(new_offer + 27) -= worth;
                                if (remaining < 0) {
                                    *(s32 *)(new_offer + 27) = 0;
                                }
                                break;
                            }
                        }
                    }
                }
            } while ((((((((((j = next_j + 1))))))))), (((((((((next_j = (u8)j))))))))), j < 50);
        }
        result = 1;
    }
    return result;
}

// fn_008c8fd0 exact
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};
struct fn_008e5680 { u8 body[0x41]; fn_008e5680(); };
void before() {}

u32 TransferManager::build_youth_offer(Club *club, Person *person, s32 out_offer, s32 out_days, Club *other_club)
{
    u8 frame[4];
    char *unused_offer;
    Nation *nation;
    TransferOffer *offer;
    Player *abilities;
    s32 seller = (s32)club_of(person);
    if (club->reputation - *(s16 *)(seller + 128) > 3) {
        abilities = person->player;
        if (abilities != 0 && abilities->potential_ability - abilities->current_ability >= 25 && *(s8 *)&person->age <= 30) {
            offer = (TransferOffer *)new fn_008e5680();
            *(s32 *)out_offer = (s32)offer;
            offer->set_up_fee_offer(person, club, other_club);
            *(s8 *)out_days = 50;
            s16 reputation = club->reputation;
            if (reputation < 15 && person->player->current_reputation / 500 - reputation > 2) {
                ((TransferOffer *)*(s32 *)out_offer)->fee = (Club *)(s32)((float)(s32)((TransferOffer *)*(s32 *)out_offer)->fee * 0.8);
                ((TransferOffer *)*(s32 *)out_offer)->sell_on_percentage = 20;
                *(s8 *)out_days = 80;
                return 1;
            }
            nation = person->nation;
            if (nation != 0 && nation->reputation > 0x1388 && person->international_caps == 0) {
                ((TransferOffer *)*(s32 *)out_offer)->clause_goal_fee = (s32)((float)(s32)((TransferOffer *)*(s32 *)out_offer)->fee * 0.3);
                ((TransferOffer *)*(s32 *)out_offer)->clause_goal_count = 10;
                ((TransferOffer *)*(s32 *)out_offer)->fee = (Club *)(s32)((float)(s32)((TransferOffer *)*(s32 *)out_offer)->fee * 0.8);
                *(s8 *)out_days = 70;
                return 1;
            }
            if (person->player->current_reputation / 500 - reputation < -3) {
                ((TransferOffer *)*(s32 *)out_offer)->appearance_fee = (s32)((float)(s32)((TransferOffer *)*(s32 *)out_offer)->fee * 0.3);
                ((TransferOffer *)*(s32 *)out_offer)->clause_appearance_count = 20;
                ((TransferOffer *)*(s32 *)out_offer)->fee = (Club *)(s32)((float)(s32)((TransferOffer *)*(s32 *)out_offer)->fee * 0.8);
                *(s8 *)out_days = 60;
                return 1;
            }
            unused_offer = (char *)*(s32 *)out_offer;
            if (unused_offer != 0) {
                ((T *)unused_offer)->destroy_transfer_offer();
                delete_object((s32)unused_offer);
            }
        }
    }
    return 0;
}

// fn_008c91e0 exact
void TransferManager::pay_offer_clauses(TransferOffer *rec)
{
    TransferManager *self = this;
    Person *base;
    LinkedList *elem;
    ListNode *copied;
    Club *idx = rec->person_id;
    base = &persons[(u32)idx];
    if (((u8)self->person_flags[(u32)idx].transfer_flags & 8) != 0) {
        self->pay_next_sale_clause(base, rec);
        self->remove_next_sale_clause(base);
    }
    idx = rec->person_id;
    if (((u8)self->person_flags[(u32)idx].transfer_flags & 2) != 0) {
        self->pay_bonus_clause(&persons[(u32)idx], -1, 2u, rec);
        self->remove_appearance_clause(base);
    }
    idx = rec->person_id;
    if (((u8)self->person_flags[(u32)idx].transfer_flags & 4) != 0) {
        self->pay_bonus_clause(&persons[(u32)idx], -1, 5u, rec);
        self->remove_bonus_clause(base);
    }
    elem = rec->exchange_list;
    if (elem == 0) {
        return;
    }
    copied = elem->head_node;
    elem->current_node = copied;
    u32 ptr = rec->exchange_list->next_item();
    if (ptr == 0) {
        return;
    }
    do {
        idx = (Club *)*(u32 *)ptr;
        if (((u8)self->person_flags[(u32)idx].transfer_flags & 8) != 0) {
            self->pay_next_sale_clause(&persons[(u32)idx], rec);
            self->remove_next_sale_clause(base);
        }
        idx = (Club *)*(u32 *)ptr;
        if (((u8)self->person_flags[(u32)idx].transfer_flags & 2) != 0) {
            self->pay_bonus_clause(&persons[(u32)idx], -1, 2u, rec);
            idx = (Club *)*(u32 *)ptr;
            self->remove_appearance_clause(&persons[(u32)idx]);
        }
        idx = (Club *)*(u32 *)ptr;
        if (((u8)self->person_flags[(u32)idx].transfer_flags & 4) != 0) {
            self->pay_bonus_clause(&persons[(u32)idx], -1, 5u, rec);
            idx = (Club *)*(u32 *)ptr;
            self->remove_bonus_clause(&persons[(u32)idx]);
        }
        ptr = rec->exchange_list->next_item();
    } while (ptr != 0);
}

// fn_008c9390 plays alone
#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
SLOT(1, V4_0, void, (s32));
SLOT(2, V8_1, void, (s32));
struct T {
    void close_linked_contract_offers(s32);  // fn_008c6db0
};

void TransferManager::complete_transfer(TransferOffer *offer)
{
    s32 moved_entry;
    Club *old_club;
    LinkedList *moved_players;
    Person *player;
    s8 flag_byte;
    s32 player_index;
    char *flags;
    s32 flag_ptr;
    s32 link;
    TransferOffer *other_offer;
    s8 other_stage;
    LinkedList *linked_offers;
    s8 stage;
    Club *selling_club;
    StaffContracts *seller_human;
    s32 item;
    LinkedList *swap_players;
    Club *buying_club;
    StaffContracts *is_human;
    Person *person;
    s8 j;
    Club *member_club;
    Person *member;
    s32 entry;
    Person *all_people;
    Person *member_copy;
    LinkedList *exchange_players;
    s32 rules;
    s32 *rules_slot;
    s8 i;
    Nation *nation;
    person = &persons[(s32)offer->person_id];
    buying_club = &clubs[(s32)offer->buying_club_id];
    selling_club = club_unless_5(person);
    manager_manager->apply_transfer_reaction(offer);
    rules_slot = (s32 *)((s32)this + 2220);
    nation = clubs[(s32)offer->buying_club_id].nation;
    i = 0;
    while (i < 28) {
        if (*(s32 *)(*rules_slot + 10) == (s32)nation) {
            rules = *rules_slot;
            if (rules != 0) {
                if (offer->loan_flag == 0) {
                    ((V4_0 *)rules)->call((s32)offer);
                    break;
                }
                ((V8_1 *)rules)->call((s32)offer);
                break;
            }
            break;
        }
        i++;
        rules_slot++;
    }
    pay_offer_clauses(offer);
    if (selling_club != 0) {
        pay_transfer_fee(offer);
    }
    if (offer->loan_flag != 1) {
        staff_records->record_transfer_history((ClubTransferEntry *)offer);
    }
    club_records->record_transfer_fee(offer);
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        entry = offer->exchange_list->next_item();
        all_people = persons;
        member = &all_people[*(s32 *)entry];
        member_club = member->club;
        member_copy = member;
        j = 0;
        while (j < 50) {
            if (member_club->squad[j] == member_copy) {
                member_club->squad[j] = 0;
                break;
            }
            j++;
        }
    }
    if (offer->fee != 0 && person->non_player == 0) {
        pay_training_compensation(offer);
    }
    move_player_to_club(person, buying_club, (ContractOffer *)offer);
    is_human = (StaffContracts *)is_managed_by_human(buying_club, 1, 1, 0, 0);
    if (is_human == 0 && squad_numbers->has_numbered_squad(buying_club, is_human) != 0) {
        squad_numbers->give_free_squad_number(buying_club, 0);
    }
    swap_players = offer->exchange_list;
    if (swap_players != 0) {
        swap_players->current_node = swap_players->head_node;
        item = offer->exchange_list->next_item();
        if (item != 0) {
            do {
                move_player_to_club(&persons[*(s32 *)item], selling_club, (ContractOffer *)offer);
                item = offer->exchange_list->next_item();
            } while (item != 0);
        }
        seller_human = (StaffContracts *)is_managed_by_human(selling_club, 1, 1, 0, 0);
        if (seller_human == 0 && squad_numbers->has_numbered_squad(selling_club, seller_human) != 0) {
            squad_numbers->give_free_squad_number(selling_club, 0);
        }
    }
    offer->status = 20;
    schedule_offer(offer, 10, 0);
    stage = offer->status;
    if (stage == 2 || stage == 3 || stage == 20 || stage == 16 || stage == 4 || stage == 15 && (u8)offer->refusal_count >= 3) {
        linked_offers = offer->linked_offers;
        if (linked_offers != 0) {
            linked_offers->current_node = linked_offers->head_node;
            link = offer->linked_offers->next_item();
            if (link != 0) {
                do {
                    other_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)link];
                    other_stage = other_offer->status;
                    if (!(other_stage == 2 || other_stage == 3 || other_stage == 20 || other_stage == 16 || other_stage == 4 || other_stage == 15 && (u8)other_offer->refusal_count >= 3)) {
                        break;
                    }
                    link = offer->linked_offers->next_item();
                } while (link != 0);
            }
        }
        if (linked_offers == 0 || link == 0) {
            player_index = (s32)offer->person_id;
            flags = (char *)this->person_flags;
            flag_ptr = (s32)flags + player_index * 8;
            flag_byte = ((PersonTransferState *)((s32)flags + player_index * 8))->transfer_flags;
            if ((s8)(flag_byte & 1) != 0) {
                *(s8 *)flag_ptr = flag_byte & 254;
            }
        }
    }
    player = &persons[(s32)offer->person_id];
    old_club = club_of(player);
    this->player_search->reset_target_slots(&clubs[(s32)offer->buying_club_id], player);
    moved_players = offer->exchange_list;
    if (moved_players != 0) {
        moved_players->current_node = moved_players->head_node;
        moved_entry = offer->exchange_list->next_item();
        if (moved_entry != 0) {
            do {
                this->player_search->reset_target_slots(old_club, &persons[*(s32 *)moved_entry]);
                moved_entry = offer->exchange_list->next_item();
            } while (moved_entry != 0);
        }
    }
    ((T *)this)->close_linked_contract_offers((s32)offer);
}

// fn_008c9720 plays
struct T {
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
    s8 get_club_squad_number(s32, s32);  // fn_0085a760
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
struct Record_4c {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
namespace here {
    void add_person_to_club(s32, s32, s32, s32, s32, s32);  // fn_0053bd10
    void set_playing_squad_status(s32, s32);  // fn_00540980
}
void before() {}

void TransferManager::move_player_to_club(Person *person, Club *club, ContractOffer *offer)
{
    s32 language_level;
    s32 settling_roll_copy;
    s32 home_reputation_base;
    s32 club_reputation_wide;
    s32 weighted_selection_rating;
    s32 reputation;
    s32 world_reputation_base;
    s8 was_key_player;
    Club *old_club;
    u8 squad_status;
    PersonContract *contract;
    s8 flag;
    s32 player_value;
    Finance2 *balance;
    s16 world_value;
    s16 old_world;
    Player *world_rated_player;
    double new_world;
    s32 new_reputation_wide;
    s32 reputation_target;
    s32 blended_reputation;
    s32 weighted_current_reputation;
    s32 standing_weight;
    NonPlayer *non_player;
    Person *manager;
    s16 floor_reputation;
    s32 fee_reputation_wide;
    s16 fee_reputation;
    double fee_score;
    double total_value_real;
    s32 total_value;
    s32 new_club_id;
    s32 club_index_scaled;
    Club *clubs_2;
    s32 fee_reputation_copy;
    s16 home_value;
    s16 old_home;
    Player *home_rated_player;
    double new_home;
    s16 reputation_2;
    s16 current_reputation;
    s16 capped_reputation;
    Player *player;
    Player *rated_player;
    s32 home_reputation;
    u8 settling_points;
    u8 settling_roll;
    s8 trait_roll;
    s8 adaptability_roll;
    s8 first_language;
    Nation *nation;
    s32 pressure_divisor;
    s32 scaled_pressure;
    s16 reputation_gap;
    s32 old_club_id;
    s32 was_listed;
    s16 candidate_reputation;
    s32 is_human_buyer;
    s32 buying_club_id;
    s32 selling_club_id;
    s32 buyer_reputation_address;
    s32 club_address;
    s32 buyer_id;
    s32 club_address_step;
    Club *training_club;
    s8 job_after_removal;
    s8 previous_job;
    s32 non_player_index;
    s32 history_club_address;
    s32 history_slots_left;
    s32 history_source_address;
    s32 history_base_address;
    s32 history_offset;
    s32 next_history_offset;
    s32 history_target_address;
    s32 is_exchange;
    s32 stats_archived;
    Player *moved_player;
    Club *contract_club;
    StaffContracts *current_contract;
    StaffContracts *restored_contract;
    s32 squad_slots_left;
    Club *linked_club;
    Person **squad;
    Person *rejoined_contract;
    Club *returned_club;
    s32 stats_club_address;
    Club *other_club;
    Club *playing_club;
    Club *replacement_contract;
    s32 new_happiness;
    ShortlistSlot *shortlist_slot;
    s8 i;
    s32 squad_records;
    s32 budget_entry_address;
    Club *replacement_club;
    s32 replacement_id;
    Club *registered_club;
    s32 person_id;
    s32 fee;
    Person *chairman;
    NonPlayer *chairman_staff;
    s8 exchange_count;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    Person *selling_contract;
    ContractManager *contract_manager_2_2;
    Club *managed_club;
    s8 job_before_move;
    Nation *team_nation;
    Club *old_contract_terms;
    Notes *manager_store;
    Person *noting_manager;
    {
        Record_4c default_contract;
        manager_store = staff_note_manager;
        flag = 0;
        if (manager_store != 0 && club != 0) {
            noting_manager = club->manager;
            if (noting_manager != 0) {
                manager_store->remove_staff_note(noting_manager, person);
            }
        }
        previous_job = person->club_job;
        old_club = club_of(person);
        was_key_player = 0;
        old_contract_terms = (Club *)contract_manager_2->find_contract_with_club(person, old_club);
        if (old_contract_terms != 0) {
            was_key_player = 0;
            if (old_contract_terms->short_name[5] > 0) {
                was_key_player = 0;
                if (old_contract_terms->short_name[6] < 5) {
                    was_key_player = 1;
                }
            }
        }
        contract = (PersonContract *)contract_manager_2->find_offer((Club *)person->id, (Club *)club->id);
        if (contract == 0) {
            ((StaffContracts *)&default_contract)->set_offer_terms(person, club, -1, -1, 11, 0, 0);
            *(s8 *)((u8 *)&default_contract + 0x69) = 11;
            *(s32 *)((u8 *)&default_contract + 0x6b) = -1;
            contract = (PersonContract *)&default_contract;
        }
    }
    if (person->national_job == 5) {
        team_nation = person->national_job_nation;
        if (team_nation != 0 && offer->job != 9) {
            manager_manager->remove_manager((Club *)team_nation, 4, 0, 0);
        }
    }
    job_before_move = person->club_job;
    if (job_before_move == 5 || job_before_move == 12) {
        managed_club = person->club;
        if (managed_club != 0) {
            manager_manager->remove_manager(managed_club, 4, 0, 0);
        }
    }
    Held1d past_transfer;
    contract_manager_2_2 = contract_manager_2;
    *(s32 *)((u8 *)&past_transfer + 16) = club->id;
    if (club_unless_5(person) != 0) {
        selling_contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)selling_contract;
        if (selling_contract != 0 && ((Bits0_6 *)&selling_contract->nation_contract_expires.leap)->field != 5) {
            *(s32 *)((u8 *)&past_transfer + 20) = *(s32 *)&clubs[(s32)selling_contract->first_name];
        } else {
            *(s32 *)((u8 *)&past_transfer + 20) = *(s32 *)0;
        }
    } else {
        *(s32 *)((u8 *)&past_transfer + 20) = -1;
    }
    Date selection_rating = ((ClubRecords2 *)((u8 *)&past_transfer + 29))->copy_date(&game_date);
    first_name = person->first_name;
    *(s32 *)&past_transfer = person->id;
    second_name = person->second_name;
    *(s32 *)((u8 *)&past_transfer + 4) = first_name->id;
    common_name = person->common_name;
    *(s32 *)((u8 *)&past_transfer + 8) = second_name->id;
    exchange_count = offer->exchange_count;
    *(s32 *)((u8 *)&past_transfer + 12) = common_name->id;
    if (exchange_count != 0 && offer->fee == 0 && (((Bits0_4 *)((s32)offer + 48))->field == 3 || ((Bits0_4 *)((s32)offer + 48))->field == 4)) {
        *(s8 *)((u8 *)&past_transfer + 28) = 4;
        is_exchange = 1;
    } else {
        *(s8 *)((u8 *)&past_transfer + 28) = offer->club_id != 0;
        is_exchange = 0;
    }
    if (is_player_job(offer->job) == 0) {
        *(s8 *)((u8 *)&past_transfer + 28) = 5;
    }
    if (person->id == (s32)offer->field_c) {
        *(s32 *)((u8 *)&past_transfer + 24) = offer->fee;
    } else {
        *(s32 *)((u8 *)&past_transfer + 24) = 0;
    }
    chairman = club->chairman;
    if (chairman != 0) {
        chairman_staff = chairman->non_player;
        if (chairman_staff != 0) {
            fee = offer->fee;
            if (fee > 0x2625a0 && (chairman_staff->resources + chairman->ambition + 750) * club->reputation < fee && club->chairman->non_player->interference > random_below(30)) {
                add_favourite_person(club->chairman, person, random_below(2));
            }
        }
    }
    add_past_transfer((u32)&past_transfer);
    budget_entry_address = (s32)&this->player_search->club_budgets[club->id];
    was_listed = 0;
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        was_listed = 0;
        if (budget_entry_address != 0) {
            squad_records = *(s32 *)budget_entry_address;
            person_id = person->id;
            i = 0;
            while (i < 25) {
                shortlist_slot = (ShortlistSlot *)(i * 37 + squad_records);
                if (shortlist_slot->target_person_id == person_id && shortlist_slot->job_kind == 11) {
                    *(s32 *)&selection_rating = rate_player_for_selection(person, -1, 0x5e82, club, -1, 0);
                    replacement_id = shortlist_slot->holder_person_id;
                    was_listed = 1;
                    if (replacement_id > -1) {
                        replacement_club = club_unless_5(&persons[replacement_id]);
                        if (replacement_club == club) {
                            replacement_contract = (Club *)contract_manager_2->find_contract_with_club(&persons[shortlist_slot->holder_person_id], club);
                            new_happiness = (u16)replacement_contract->short_name[5] - 50;
                            if ((s16)new_happiness < -100) {
                                new_happiness = -100;
                                replacement_contract->short_name[5] = new_happiness;
                            } else if ((s8)new_happiness > 100) {
                                replacement_contract->short_name[5] = 100;
                            } else if ((s8)new_happiness < -100) {
                                replacement_contract->short_name[5] = -100;
                            } else {
                                replacement_contract->short_name[5] = new_happiness;
                            }
                            this->player_search->alert_clubs_to_player(&persons[shortlist_slot->holder_person_id], 0);
                            break;
                        }
                        was_listed = 1;
                        break;
                    }
                    was_listed = 1;
                    break;
                }
                i++;
                was_listed = 0;
            }
        }
    }
    if (this->player_search->is_on_shortlist(person, club) != 0) {
        this->player_search->update_shortlist_entry(person, club, 2, (s8)(offer->job != 11));
    }
    registered_club = person->club;
    if (registered_club != 0 && registered_club != club) {
        this->player_search->update_shortlist_entry(person, registered_club, 4, 2);
    }
    playing_club = club_unless_5(person);
    if (person->club != playing_club && contract_manager_2->find_second_contract(person) != 0) {
        if (club_unless_5(person) != 0) {
            other_club = club_unless_5(person);
            this->player_search->update_shortlist_entry(person, other_club, 4, 2);
        }
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, club->manager) != 0) {
        ((ScoutManager *)*(s32 *)&scout_manager)->remove_from_search(person, club->manager);
    }
    this->person_flags[person->id].transfer_flags = this->person_flags[person->id].transfer_flags & 239;
    if (contract_manager_2->find_second_contract(person) != 0) {
        if (club != person->club && get_linked_club(club, 0, 1) != person->club) {
            contract_manager_2->end_loan_spell(person);
            restored_contract = (StaffContracts *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)restored_contract;
            if (restored_contract != 0) {
                contract_club = &clubs[(s32)restored_contract->club_index];
            } else {
                contract_club = 0;
            }
        } else {
            stats_club_address = (s32)club_of(person);
            ((PlayerStats *)player_stats)->archive_season_stats(person, *(s32 *)((u8 *)&past_transfer + 24), 0, 0, *(s32 *)stats_club_address, 0);
            flag = ((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)person->club);
            discipline_manager->remove_parked_bans(person);
            contract_manager_2->clear_second_contract(person);
            remove_person_from_club(person->club, person, 0, 1, 0);
            returned_club = club_of(person);
            person->club = returned_club;
            rejoined_contract = (Person *)contract_manager_2->find_contract(person);
            if (has_internal_reserves(person->club) != 0) {
                if ((s8)(*(s8 *)&rejoined_contract->nation_contract_expires.leap & 64) == 0) {
                    here::set_playing_squad_status((s32)person, 1);
                } else {
                    here::set_playing_squad_status((s32)person, 2);
                }
            } else {
                linked_club = get_linked_club(person->club, 0, 1);
                if (linked_club != 0) {
                    here::set_playing_squad_status((s32)person, 1);
                    squad = linked_club->squad;
                    for (squad_slots_left = 50; squad_slots_left != 0; squad_slots_left--) {
                        if (*squad == person) {
                            person->club = linked_club;
                        }
                        squad++;
                    }
                } else {
                    here::set_playing_squad_status((s32)person, 1);
                }
            }
            stats_archived = 1;
            goto go_on_4;
        }
    } else {
        if (club_is_5(person) != 0) {
            flag = ((T *)squad_numbers)->get_club_squad_number((s32)person, (s32)person->club);
            remove_person_from_club(person->club, person, 0, 1, 0);
            person->club = 0;
            stats_archived = 0;
            goto go_on_4;
        }
        current_contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)current_contract;
        if (current_contract != 0) {
            contract_club = &clubs[(s32)current_contract->club_index];
        } else {
            contract_club = 0;
        }
    }
    discipline_manager->drop_irrelevant_bans(person, contract_club, club);
    stats_archived = 0;
    go_on_4:;
    moved_player = person->player;
    if (moved_player != 0) {
        if (person->squad_selected_for != 0 && player_stats->get_weighted_stat(moved_player, 4, 1, 6.5) > 0.0) {
            person->squad_selected_for = 8;
        } else {
            person->squad_selected_for = 0;
        }
        if (stats_archived == 0) {
            ((PlayerStats *)player_stats)->archive_season_stats(person, *(s32 *)((u8 *)&past_transfer + 24), (s8)(*(s8 *)((u8 *)&past_transfer + 28) == 1), 0, club->id, is_exchange);
        }
    }
    if (club_of(person) != 0) {
        history_offset = 0;
        history_slots_left = 4;
        do {
            next_history_offset = history_offset + 5;
            history_base_address = (s32)&((PersonContractIndex *)person_contract_index)[person->id] + history_offset;
            history_source_address = history_base_address + 19;
            history_target_address = history_base_address + 14;
            history_slots_left--;
            *(s32 *)history_target_address = *(s32 *)history_source_address;
            *(s8 *)(history_target_address + 4) = *(s8 *)(history_source_address + 4);
            history_offset = next_history_offset;
        } while (history_slots_left != 0);
        history_club_address = (s32)club_of(person);
        ((PersonContractIndex *)person_contract_index)[person->id].field_22 = *(s32 *)history_club_address;
        ((PersonContractIndex *)person_contract_index)[person->id].field_26 = game_year - *(s8 *)&person->joined_club.year;
    }
    if (person->club != 0) {
        if (has_first_contract_flag(person, 0) == 0) {
            this->player_search->club_budgets[person->club->id].field_8 = 100;
        }
        tactics_manager->remove_player_from_tactics(person->club, person, 1, 1);
        tactics_manager->remove_player_from_tactics(person->club, person, 0, 1);
        remove_person_from_club(person->club, person, 0, 1, 0);
    }
    virtual_staff->remove_virtual_players((u32 *)club, 0);
    here::add_person_to_club((s32)club, (s32)person, contract->field_61, (u32)&game_date, 1, 0);
    non_player_index = contract->field_63;
    if (non_player_index != -1) {
        if (person->non_player == 0) {
            person->non_player = &non_players[non_player_index];
        }
        contract->field_63 = -1;
    }
    if (previous_job == 9) {
        if (old_club != 0) {
            if (is_managed_by_human(old_club, 1, 1, 0, 0) != 0) {
                ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(old_club->manager);
            } else {
                this->hire_replacement_staff(old_club, 9);
            }
        }
    } else if (previous_job != 11 && old_club != 0) {
        if (is_managed_by_human(old_club, 1, 1, 0, 0) != 0) {
            training_manager->update_coach_assignments(old_club, 0);
        } else {
            this->hire_replacement_staff(old_club, previous_job);
        }
    }
    job_after_removal = person->club_job;
    if (job_after_removal == 9) {
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club->manager);
        }
    } else if (job_after_removal != 11) {
        training_club = person->club;
        if (training_club != 0 && is_managed_by_human(training_club, 1, 1, 0, 0) != 0) {
            training_manager->update_coach_assignments(person->club, 0);
        }
    }
    if (person->player != 0 && is_player_job(person->club_job) != 0) {
        if (person->id == (s32)offer->field_c) {
            total_value = ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1);
        } else {
            total_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
        }
        clubs[*(s32 *)((u8 *)&past_transfer + 16)].reputation += person->player->world_reputation / 100;
        buyer_id = *(s32 *)((u8 *)&past_transfer + 16);
        club_address_step = (s32)clubs + buyer_id;
        club_address = buyer_id * 580 + club_address_step;
        buyer_reputation_address = club_address + 128;
        if (*(s16 *)(club_address + 128) > 0x2710) {
            *(s16 *)buyer_reputation_address = 0x2710;
        }
        selling_club_id = *(s32 *)((u8 *)&past_transfer + 20);
        if (selling_club_id > -1) {
            clubs[selling_club_id].reputation += person->player->world_reputation / -100;
        }
        buying_club_id = *(s32 *)((u8 *)&past_transfer + 16);
        if (total_value > 0x4c4b40) {
            fee_score = (double)total_value * 0.0005 + 2500.0;
        } else {
            total_value_real = (double)total_value;
            if (total_value > 0x2625a0) {
                fee_score = total_value_real * 0.001;
            } else {
                fee_score = total_value_real * 0.003 - 5000.0;
            }
        }
        fee_reputation = (s32)fee_score;
        is_human_buyer = is_managed_by_human(&clubs[buying_club_id], 0, 1, 0, 0);
        new_club_id = *(s32 *)((u8 *)&past_transfer + 16);
        club_index_scaled = new_club_id * 9;
        if (is_human_buyer != 0) {
            clubs_2 = clubs;
            fee_reputation_copy = fee_reputation;
            reputation_target = *(s16 *)(new_club_id * 5 + (s32)clubs_2 + club_index_scaled * 64 + 128) / 3 - 750;
            if (reputation_target <= fee_reputation_copy) {
                reputation_target = fee_reputation_copy;
            }
            candidate_reputation = reputation_target;
        } else {
            clubs_2 = clubs;
            fee_reputation_wide = fee_reputation;
            reputation_target = *(s16 *)(new_club_id * 5 + (s32)clubs_2 + club_index_scaled * 64 + 128) / 2 - 1000;
            if (reputation_target <= fee_reputation_wide) {
                reputation_target = fee_reputation_wide;
            }
            candidate_reputation = reputation_target;
            if (was_listed != 0) {
                manager = club->manager;
                if (manager != 0 && manager->non_player != 0) {
                    non_player = manager->non_player;
                    standing_weight = club->reputation / 200 + non_player->current_reputation / 200;
                } else {
                    standing_weight = club->reputation / 150;
                }
                weighted_current_reputation = person->player->current_reputation * (-standing_weight + 150);
                weighted_selection_rating = standing_weight * *(s32 *)&selection_rating;
                blended_reputation = (s32)(((double)weighted_current_reputation + (double)weighted_selection_rating * 0.2222222222222222) * 0.006666666666666667);
                candidate_reputation = blended_reputation;
                floor_reputation = reputation_target;
                reputation_target = floor_reputation;
                if (reputation_target > blended_reputation) {
                    candidate_reputation = floor_reputation;
                } else {
                    reputation_target = blended_reputation;
                }
            }
        }
        if (candidate_reputation > 0x251c) {
            reputation_target = 0x251c;
        }
        capped_reputation = reputation_target;
        old_club_id = *(s32 *)((u8 *)&past_transfer + 20);
        if (old_club_id != -1) {
            reputation_gap = club->reputation - clubs_2[old_club_id].reputation >= 0 ? club->reputation - clubs_2[old_club_id].reputation : 0;
        } else {
            reputation_gap = club->reputation - person->player->current_reputation >= 0 ? club->reputation - person->player->current_reputation : 0;
        }
        pressure_divisor = 1;
        scaled_pressure = person->pressure * 20;
        if (scaled_pressure >= 1) {
            pressure_divisor = scaled_pressure;
        }
        adaptability_roll = random_below(-person->adaptability + 20);
        trait_roll = adaptability_roll + random_below(-person->player->leadership + 20);
        settling_roll = trait_roll + random_below(reputation_gap / pressure_divisor);
        nation = club->nation;
        if (nation != 0) {
            first_language = nation->first_language;
        } else {
            first_language = 0;
        }
        language_level = ((T *)player_stats)->get_language_level((s32)person, (s32)club, first_language, 0);
        settling_roll_copy = settling_roll;
        settling_points = (s32)((1.5 - (double)language_level * 0.1) * (double)settling_roll_copy);
        if (settling_points > 100) {
            settling_points = 100;
        }
        ((PersonContractIndex *)person_contract_index)[person->id].unsettled_level += settling_points;
        rated_player = person->player;
        if (club->nation == person->nation) {
            home_reputation = rated_player->home_reputation;
        } else {
            home_reputation = rated_player->world_reputation;
        }
        rated_player->current_reputation = home_reputation / 2 + rated_player->current_reputation / 2;
        player = person->player;
        current_reputation = player->current_reputation;
        if (current_reputation <= (s16)reputation_target) {
            current_reputation = capped_reputation;
        }
        new_reputation_wide = (s16)reputation_target;
        player->current_reputation = current_reputation;
        reputation_2 = club->reputation;
        home_reputation_base = new_reputation_wide - 2000;
        club_reputation_wide = reputation_2;
        new_home = (double)home_reputation_base + (double)club_reputation_wide * 0.15;
        if (new_home < 0.0) {
            new_home = 0.0;
        }
        home_value = (s32)new_home;
        home_rated_player = person->player;
        old_home = home_rated_player->home_reputation;
        if (old_home > home_value) {
            home_value = old_home;
        }
        home_rated_player->home_reputation = home_value;
        reputation = club->reputation;
        world_reputation_base = new_reputation_wide - 0x1f40;
        new_world = (double)reputation * 0.6 + (double)world_reputation_base;
        if (new_world < 0.0) {
            new_world = 0.0;
        }
        world_value = (s32)new_world;
        world_rated_player = person->player;
        old_world = world_rated_player->world_reputation;
        if (old_world > world_value) {
            world_value = old_world;
        }
        world_rated_player->world_reputation = world_value;
    }
    contract->field_4e = 4;
    contract_manager_2->sign_contract((StaffContracts *)contract, person->club_job);
    ((ScoutManager *)*(s32 *)&scout_manager)->remove_interest(person, club);
    contract_manager_2->remove_blocked_approaches(person, 0, 0);
    balance = (Finance2 *)finance_manager->get_club_finances(club);
    balance->add_expense_finance(contract->field_8);
    if (person->player != 0) {
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 1);
        } else {
            player_value = contract_manager_2->calculate_player_value(person, club, 0, -1, 0);
        }
        person->value = player_value;
        this->player_search->withdraw_person_interest(person, 1);
    }
    if (is_player_job(person->club_job) != 0 && squad_numbers->has_numbered_squad(club, 0) != 0) {
        squad_numbers->set_squad_number(person, club, flag);
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && get_linked_club(club, 0, 1) == 0 && has_internal_reserves(club) != 0) {
        squad_status = (u8)contract->squad_status_bits >> 4;
        if (squad_status == 0 || squad_status > 4) {
            here::set_playing_squad_status((s32)person, 2);
        } else {
            here::set_playing_squad_status((s32)person, 1);
        }
    } else {
        here::set_playing_squad_status((s32)person, 1);
    }
    update_work_permit(person, club);
    ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 207;
    this->person_flags[person->id].caps_at_joining = person->international_caps;
    awol_manager->return_from_awol(person);
    media_manager->apply_departure_reaction(person, club, old_club, was_key_player);
}

// fn_008ca8a0 plays
struct T {
    void add_large_income(s32, s32);  // fn_00599800
    void add_large_expense(s32, s32);  // fn_00599890
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)

void TransferManager::pay_transfer_fee(TransferOffer *offer)
{
    u8 record[16];
    Club *selling_club;
    Club *player_id;
    Club *buying_club;
    Finance *finance;
    Finance2 *seller_balance;
    Finance2 *buyer_balance;
    buying_club = &clubs[(s32)offer->buying_club_id];
    selling_club = club_unless_5(&persons[(s32)offer->person_id]);
    buyer_balance = (Finance2 *)finance_manager->get_club_finances(buying_club);
    if (selling_club != 0) {
        seller_balance = (Finance2 *)finance_manager->get_club_finances(selling_club);
    }
    s8 instalments = offer->instalments;
    s32 fee = (s32)offer->fee;
    if (instalments > 0) {
        *(s64 *)record = fee / instalments;
    } else {
        *(s64 *)record = fee;
    }
    club_records->add_transfer_totals(fee, buying_club, selling_club);
    ((T *)buyer_balance)->add_large_expense(*(s32 *)record, *(s32 *)&record[4]);
    if (seller_balance != 0) {
        ((T *)seller_balance)->add_large_income(*(s32 *)record, *(s32 *)&record[4]);
    }
    s8 payments = offer->instalments;
    if (payments > 0) {
        Club *total = (Club *)((s32)offer->fee);
        s32 club_id = buying_club->id;
        *(s8 *)&record[12] = payments - 1;
        finance = finance_manager;
        *(s32 *)&record[4] = club_id;
        *(s32 *)record = (s32)total / payments;
        *(s32 *)&record[8] = selling_club->id;
        Row80 *buyer_account = finance->get_club_finances(buying_club);
        Row80 *seller_account = finance_manager->get_club_finances(selling_club);
        if (buyer_account != 0) {
            buyer_account->instalment_balance += (s32)((double)*(s32 *)record * -0.23809523809523808);
        }
        if (seller_account != 0) {
            seller_account->instalment_balance += (s32)((double)*(s32 *)record * 0.23809523809523808);
        }
        ((LinkedList *)&this->fee_payment_list)->append_item((u32)record, 13);
    }
    s8 sell_on = offer->sell_on_percentage;
    if (sell_on > 0) {
        player_id = offer->person_id;
        *(s32 *)&record[1] = buying_club->id;
        *(s8 *)record = sell_on;
        s32 seller_id = selling_club->id;
        *(s32 *)&record[9] = (s32)player_id;
        *(s32 *)&record[5] = seller_id;
        add_next_sale_clause((NextSaleClause *)record);
        this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags | 8;
    }
    s32 appearance_fee = offer->appearance_fee;
    if (appearance_fee > 0) {
        s32 club_id_b = selling_club->id;
        *(s32 *)record = (s32)offer->person_id;
        *(s32 *)&record[4] = appearance_fee;
        s8 appearances = offer->clause_appearance_count;
        *(s32 *)&record[9] = club_id_b;
        *(s8 *)&record[8] = appearances;
        add_appearance_clause((NextSaleClause *)record);
        this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags | 2;
    }
    s32 goal_fee = offer->clause_goal_fee;
    if (goal_fee > 0) {
        s32 club_id_c = selling_club->id;
        *(s32 *)record = (s32)offer->person_id;
        *(s32 *)&record[4] = goal_fee;
        s8 goals = offer->clause_goal_count;
        *(s32 *)&record[9] = club_id_c;
        *(s8 *)&record[8] = goals;
        add_bonus_clause((NextSaleClause *)record);
        this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags | 4;
    }
}

// fn_008caaf0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void TransferManager::add_next_sale_clause(NextSaleClause *clause)
{
    char file_type[256];
    char file_name[256];
    char *next_sale_clauses;
    char *records;
    s32 capacity = this->next_sale_clause_capacity;
    if (this->next_sale_clause_count == capacity) {
        records = this->next_sale_clauses;
        s32 new_capacity = capacity + 50;
        this->next_sale_clause_capacity = new_capacity;
        if (records == 0) {
            this->next_sale_clauses = (char *)allocate(new_capacity * 13);
        } else {
            this->next_sale_clauses = (char *)resize_memory_block((s32)records, new_capacity * 13);
        }
        if (this->next_sale_clauses == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2553, next_sale_clause_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    s32 record = this->next_sale_clause_count * 13 + (s32)this->next_sale_clauses;
    *(s32 *)record = clause->field_0;
    *(s32 *)(record + 4) = clause->field_4;
    *(s32 *)(record + 8) = clause->field_8;
    *(s8 *)(record + 12) = clause->field_c;
    next_sale_clauses = this->next_sale_clauses;
    s32 count = this->next_sale_clause_count += 1;
    here::sort_array((s32)next_sale_clauses, count, 13, (u32)compare_value_then_nation_transfer_offer);
}

// fn_008cac40 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void TransferManager::add_appearance_clause(NextSaleClause *clause)
{
    char file_type[256];
    char file_name[256];
    char *appearance_clauses;
    char *records;
    s32 capacity = this->appearance_clause_capacity;
    if (this->appearance_clause_count == capacity) {
        records = this->appearance_clauses;
        s32 new_capacity = capacity + 50;
        this->appearance_clause_capacity = new_capacity;
        if (records == 0) {
            this->appearance_clauses = (char *)allocate(new_capacity * 13);
        } else {
            this->appearance_clauses = (char *)resize_memory_block((s32)records, new_capacity * 13);
        }
        if (this->appearance_clauses == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2581, next_sale_clause_2_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    s32 record = this->appearance_clause_count * 13 + (s32)this->appearance_clauses;
    *(s32 *)record = clause->field_0;
    *(s32 *)(record + 4) = clause->field_4;
    *(s32 *)(record + 8) = clause->field_8;
    *(s8 *)(record + 12) = clause->field_c;
    appearance_clauses = this->appearance_clauses;
    s32 count = this->appearance_clause_count += 1;
    here::sort_array((s32)appearance_clauses, count, 13, (u32)compare_person_ids);
}

// fn_008cad90 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void TransferManager::add_bonus_clause(NextSaleClause *clause)
{
    char file_type[256];
    char file_name[256];
    char *bonus_clauses;
    char *records;
    s32 capacity = this->bonus_clause_capacity;
    if (this->bonus_clause_count == capacity) {
        records = this->bonus_clauses;
        s32 new_capacity = capacity + 50;
        this->bonus_clause_capacity = new_capacity;
        if (records == 0) {
            this->bonus_clauses = (char *)allocate(new_capacity * 13);
        } else {
            this->bonus_clauses = (char *)resize_memory_block((s32)records, new_capacity * 13);
        }
        if (this->bonus_clauses == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x25af, next_sale_clause_3_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    s32 record = this->bonus_clause_count * 13 + (s32)this->bonus_clauses;
    *(s32 *)record = clause->field_0;
    *(s32 *)(record + 4) = clause->field_4;
    *(s32 *)(record + 8) = clause->field_8;
    *(s8 *)(record + 12) = clause->field_c;
    bonus_clauses = this->bonus_clauses;
    s32 count = this->bonus_clause_count += 1;
    here::sort_array((s32)bonus_clauses, count, 13, (u32)compare_person_ids);
}

// fn_008caee0 plays alone
#include "game.h"
#pragma optimize("p", on)
struct T {

};

void TransferManager::pay_monthly_instalments()
{
    char *received_marks;
    char *paid_marks;
    s32 i;
    Row80 *balance;
    s8 was_received;
    char *mark;
    s8 was_paid;
    TransferInstalment *entry;
    LinkedList *list;
    double amount;
    Row80 *receiver;
    Row80 *payer;
    s8 months;
    paid_marks = (char *)allocate_zeroed(club_count, 1);
    received_marks = (char *)allocate_zeroed(club_count, 1);
    list = (LinkedList *)&this->fee_payment_list;
    list->current_node = this->field_874;
    entry = (TransferInstalment *)list->next_item();
    if (entry != 0) {
        do {
            receiver = finance_manager->get_club_finances(&clubs[entry->receiver_club_id]);
            payer = finance_manager->get_club_finances(&clubs[entry->payer_club_id]);
            ((Finance2 *)payer)->add_large_expense(entry->monthly_amount);
            ((Finance2 *)receiver)->add_large_income(entry->monthly_amount);
            months = entry->months_left -= 1;
            if (months < 4) {
                payer->instalment_balance += (s32)((double)entry->monthly_amount * 0.2);
                amount = (double)entry->monthly_amount * -0.2;
                receiver->instalment_balance += (s32)amount;
            } else if (months < 8) {
                payer->instalment_balance += (s32)((double)entry->monthly_amount * 0.1);
                amount = (double)entry->monthly_amount * -0.1;
                receiver->instalment_balance += (s32)amount;
            }
            if (entry->months_left == 0) {
                list->remove_matching_item((char *)entry);
            } else {
                *(s8 *)(clubs[entry->receiver_club_id].id + (s32)paid_marks) = 1;
                *(s8 *)(clubs[entry->payer_club_id].id + (s32)received_marks) = 1;
            }
            entry = (TransferInstalment *)list->next_item();
        } while (entry != 0);
    }
    mark = received_marks;
    for (i = 0; i < club_count; mark++, i++) {
        balance = finance_manager->get_club_finances(&clubs[i]);
        if (balance != 0) {
            was_paid = *(s8 *)((s32)paid_marks - (s32)received_marks + (s32)mark);
            if (was_paid != 0 || *mark != 0) {
                was_received = *mark;
                if (was_received != 0) {
                    if (was_paid != 0 || balance->instalment_balance <= 0) {
                        continue;
                    }
                } else if (was_paid == 0 || balance->instalment_balance >= 0) {
                    continue;
                }
            }
            balance->instalment_balance = 0;
        }
        ;
    }
    if (paid_marks != 0) {
        free_memory((s32)paid_marks);
    }
    if (received_marks != 0) {
        free_memory((s32)received_marks);
    }
}

// fn_008cb0f0 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void TransferManager::pay_next_sale_clause(Person *person, TransferOffer *offer)
{
    u8 text[16];
    Finance2 *payer;
    s32 fee;
    Finance2 *receiver;
    Club *seller_club;
    Club *seller;
    s32 is_offered;
    Club *old_club;
    LinkedList *exchange_players;
    if (club_of(person) != 0) {
        *(s32 *)&text[9] = person->id;
        Club *club = (Club *)(s32)club_of(person);
        *(s32 *)&text[1] = club->id;
        MatchDay *clause = (MatchDay *)here::search_sorted_array((u32)text, (s32)this->next_sale_clauses, this->next_sale_clause_count, 13, (u32)compare_value_then_nation_transfer_offer);
        if (clause != 0) {
            if (person->id == (s32)offer->person_id) {
                exchange_players = offer->exchange_list;
                fee = (s32)offer->fee;
                if (exchange_players != 0) {
                    exchange_players->current_node = exchange_players->head_node;
                    s32 entry = offer->exchange_list->next_item();
                    if (entry != 0) {
                        do {
                            fee += persons[*(s32 *)entry].value;
                            entry = offer->exchange_list->next_item();
                        } while (entry != 0);
                    }
                }
                is_offered = 1;
            } else {
                old_club = club_of(person);
                fee = contract_manager_2->calculate_player_value(person, old_club, 0, -1, 0);
                is_offered = 0;
            }
            s32 share = clause->mode * fee / 100;
            if (share >= 1000) {
                post_sell_on_fee_news(clause, share, offer, is_offered);
                receiver = (Finance2 *)finance_manager->get_club_finances(&clubs[clause->nation_section_capacity]);
                seller = club_of(person);
                payer = (Finance2 *)finance_manager->get_club_finances(seller);
                seller_club = club_of(person);
                club_records->add_transfer_totals(share, seller_club, &clubs[clause->nation_section_capacity]);
                receiver->add_large_income(share);
                payer->add_large_expense(share);
            }
        }
    }
}

// fn_008cb340 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 TransferManager::pay_bonus_clause(Person *person, s32 count, s32 kind, TransferOffer *offer)
{
    s32 values[4];
    Finance2 *payer;
    BonusClause *clause;
    Finance2 *receiver;
    Club *seller;
    Club *club;
    if (club_of(person) != 0) {
        values[0] = person->id;
        if ((s8)kind == 5) {
            clause = (BonusClause *)here::search_sorted_array((u32)values, (s32)this->bonus_clauses, this->bonus_clause_count, 13, (u32)compare_person_ids);
        } else {
            clause = (BonusClause *)here::search_sorted_array((u32)values, (s32)this->appearance_clauses, this->appearance_clause_count, 13, (u32)compare_person_ids);
        }
        if (clause != 0 && (clause->field_8 == count || count == -1) && count > 0) {
            post_clause_payment_news(clause, count, kind, offer);
            receiver = (Finance2 *)finance_manager->get_club_finances(&clubs[clause->receiving_club_id]);
            club = club_of(person);
            payer = (Finance2 *)finance_manager->get_club_finances(club);
            seller = club_of(person);
            club_records->add_transfer_totals(clause->club_id, seller, &clubs[clause->receiving_club_id]);
            receiver->add_large_income(clause->club_id);
            payer->add_large_expense(clause->club_id);
            return 1;
        }
    }
    return 0;
}

// fn_008cb4f0 exact alone
#include "match.h"
#include "records.h"

#pragma pack(push,1)
struct R13 { s32 w0; s32 w1; s32 w2; s8 b; };
#pragma pack(pop)
struct R8 { s8 flags; u8 pad[7]; };
struct T {
    void remove_next_sale_clause(Person *);  // fn_008cb4f0
};

void T::remove_next_sale_clause(Person *person)
{
    TransferManager *self = (TransferManager *)((s32)this);
    s8 *f = (s8 *)((s32)self->person_flags + person->id * 8);
    if (*f & 8) {
        *f -= 8;
    }
    R13 *p = *(R13 **)((s32)self + 2176);
    s32 n = self->next_sale_clause_count;
    for (s32 i = 0; i < n; i++, p++) {
        if (*(s32 *)((u8 *)p + 9) == person->id) {
            for (s32 j = i + 1; j < self->next_sale_clause_count; j++, p++) {
                *p = (*(R13 **)((s32)self + 2176))[j];
            }
            self->next_sale_clause_count -= 1;
            return;
        }
    }
}

// fn_008cb590 plays
s32 TransferManager::remove_appearance_clause(Person *person)
{
    s32 next_record;
    s32 flag_ptr = (s32)&this->person_flags[person->id];
    s8 flags = *(s8 *)flag_ptr;
    if ((s8)(flags & 2) != 0) {
        *(s8 *)flag_ptr = flags - 2;
    }
    s32 count = this->appearance_clause_count;
    s32 record = (s32)this->appearance_clauses;
    for (s32 i = 0; i < count; i++) {
        if (*(s32 *)record == person->id) {
            s32 next = i + 1;
            if (next < count) {
                do {
                    s32 source = next * 13 + (s32)this->appearance_clauses;
                    next++;
                    next_record = record + 13;
                    *(s32 *)record = *(s32 *)source;
                    *(s32 *)(record + 4) = *(s32 *)(source + 4);
                    *(s32 *)(record + 8) = *(s32 *)(source + 8);
                    *(s8 *)(record + 12) = *(s8 *)(source + 12);
                    record = next_record;
                } while (next < this->appearance_clause_count);
                record = next_record;
            }
            this->appearance_clause_count--;
            return record;
        }
        record += 13;
    }
    return record;
}

// fn_008cb630 plays
s32 TransferManager::remove_bonus_clause(Person *person)
{
    s32 next_record;
    s32 flag_ptr = (s32)&this->person_flags[person->id];
    s8 flags = *(s8 *)flag_ptr;
    if ((s8)(flags & 4) != 0) {
        *(s8 *)flag_ptr = flags - 4;
    }
    s32 count = this->bonus_clause_count;
    s32 record = (s32)this->bonus_clauses;
    for (s32 i = 0; i < count; i++) {
        if (*(s32 *)record == person->id) {
            s32 next = i + 1;
            if (next < count) {
                do {
                    s32 source = next * 13 + (s32)this->bonus_clauses;
                    next++;
                    next_record = record + 13;
                    *(s32 *)record = *(s32 *)source;
                    *(s32 *)(record + 4) = *(s32 *)(source + 4);
                    *(s32 *)(record + 8) = *(s32 *)(source + 8);
                    *(s8 *)(record + 12) = *(s8 *)(source + 12);
                    record = next_record;
                } while (next < this->bonus_clause_count);
                record = next_record;
            }
            this->bonus_clause_count--;
            return record;
        }
        record += 13;
    }
    return record;
}

// fn_008cb6d0 exact
void TransferManager::hire_replacement_staff(Club *club, s8 job)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    if (club == 0) {
        REPORT_ERROR(transfer_manager_source, 0x274e);
        return;
    }
    u32 job_index = job - 6;
    switch ((s32)job_index) {
    case 9:
        job = 8;
        break;
    case 7:
        job = 6;
        break;
    case 0:
    case 2:
    case 3:
    case 4:
        break;
    default:
        return;
    }
    s32 count = person_count;
    person = persons;
    for (s32 i = 0; i < count; i = i + 1, person = person + 1) {
        if (person->club == 0 && person->club_job == job && person->non_player != 0 && person->nation == club->nation) {
            add_person_to_club(club, person, job, &game_date, 1, 0);
            return;
        }
    }
}

// fn_008cb810 exact
TransferManager *TransferManager::add_past_transfer(s32 record)
{
    TransferManager *early_1;
    char file_type[256];
    char file_name[256];
    char *records;
    s32 capacity = this->past_transfer_capacity;
    if (capacity == this->past_transfer_count) {
        records = this->past_transfers;
        s32 new_capacity = capacity + 100;
        this->past_transfer_capacity = new_capacity;
        if (records == 0) {
            this->past_transfers = (char *)allocate(new_capacity * 37);
        } else {
            this->past_transfers = (char *)resize_memory_block((s32)records, new_capacity * 37);
        }
        if (this->past_transfers == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x2794, past_transfer_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            return (TransferManager *)show_message(message_title, message_body, 0);
        }
    }
    early_1 = (TransferManager *)(this->past_transfer_count * 37 + (s32)this->past_transfers);
    this->past_transfer_count++;
    return early_1->copy_past_transfer(record);
}

// fn_008cb940 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

TransferManager *TransferManager::copy_past_transfer(s32 record)
{
    TransferManager *self = this;
    char text[8];
    self->offer_records = (char *)*(s32 *)record;
    self->offer_total = *(s32 *)(record + 4);
    self->offer_count = *(s32 *)(record + 8);
    self->offers = *(s32 *)(record + 12);
    self->offer_slot_count = *(s32 *)(record + 16);
    self->record_count = *(s32 *)(record + 20);
    self->field_18 = *(s32 *)(record + 24);
    self->field_1c = *(s8 *)(record + 28);
    ((T *)((s32)self + 29))->copy_date((u32)text, record + 29);
    return self;
}

// fn_008cb9a0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void TransferManager::add_future_transfer(TransferOffer *offer, Date *date)
{
    char text[8];
    char file_type[256];
    char file_name[256];
    LinkedList *exchange_players;
    char *list;
    char *allocate_2;
    char *records;
    s32 capacity = this->future_transfer_capacity;
    if (this->future_transfer_count == capacity) {
        records = this->future_transfers;
        s32 new_capacity = capacity + 10;
        this->future_transfer_capacity = new_capacity;
        if (records != 0) {
            allocate_2 = (char *)resize_memory_block((s32)records, new_capacity * 12);
        } else {
            allocate_2 = (char *)allocate(new_capacity * 12);
        }
        this->future_transfers = allocate_2;
        if (allocate_2 == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x27c3, future_transfer_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    ((T *)((s32)this->future_transfers + this->future_transfer_count * 12))->copy_date((u32)text, (s32)date);
    *(s32 *)((s32)this->future_transfers + this->future_transfer_count * 12 + 8) = (s32)offer->offer_id;
    list = this->future_transfers;
    s32 count = this->future_transfer_count += 1;
    here::sort_array((s32)list, count, 12, (u32)compare_release_dates);
    Club *player_id = (Club *)((s32)offer->person_id);
    offer->is_public = 1;
    offer->status = 19;
    this->player_search->withdraw_person_interest(&persons[(s32)player_id], 0);
    this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags | 16;
    StaffContracts *contract = contract_manager_2->find_contract(&persons[(s32)offer->person_id]);
    if (contract != 0 && contract->wants_to_leave_confirmed != 0) {
        contract->offer_id = offer->offer_id;
    }
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                this->player_search->withdraw_person_interest(&persons[*(s32 *)entry], 0);
                this->person_flags[*(s32 *)entry].transfer_flags = this->person_flags[*(s32 *)entry].transfer_flags | 16;
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
        }
    }
}

// fn_008cbbe0 plays
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma pack(1)

void TransferManager::complete_future_transfers()
{
    struct Frame {
        s32 reason;
        u8 unused[516];
    } frame;
    s32 *self = (s32 *)this;
    s32 done;
    s32 j;
    s32 target_offset;
    s32 source_offset;
    s32 zero;
    s32 processed;
    s32 i;
    TransferOffer *offer;
    Person *contract;
    Club *selling_club;
    s32 reason_2;
    target_offset = 0;
    done = 0;
    frame.reason = 0;
    if (self[586] > 0) {
        i = 0;
        do {
            if (((T *)(done * 12 + self[584]))->is_date_after(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                break;
            }
            offer = (TransferOffer *)((s32 *)*self)[*(s32 *)(done * 12 + self[584] + 8)];
            if (offer == 0) {
                REPORT_ERROR(transfer_manager_source, 0x2846);
            } else if (((TransferManager *)self)->check_offer_work_permits(offer, 1) != 0) {
                if (((TransferManager *)self)->check_offer_progress(offer, &clubs[(s32)offer->buying_club_id], (u32)&frame.reason, 0) != 0 && (s16)(reason_2 = frame.reason) != 9) {
                    ((TransferManager *)self)->reject_broken_offer(offer, &clubs[(s32)offer->buying_club_id], reason_2, 0);
                } else if (club_unless_5(&persons[(s32)offer->person_id]) != 0
                    && (selling_club = club_unless_5(&persons[(s32)offer->person_id]), ((TransferManager *)self)->check_offer_progress(offer, selling_club, (u32)&frame.reason, 0) != 0)
                    && *(s16 *)&frame.reason != 9) {
                    contract = (Person *)contract_manager_2->find_contract(&persons[(s32)offer->person_id]);
                    found_contract = (PersonContract *)contract;
                    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
                        ((TransferManager *)self)->reject_broken_offer(offer, &clubs[(s32)contract->first_name], frame.reason, 0);
                    } else {
                        ((TransferManager *)self)->reject_broken_offer(offer, 0, frame.reason, 0);
                    }
                } else {
                    ((TransferManager *)self)->post_signing_news(offer);
                    ((TransferManager *)self)->complete_transfer(offer);
                    offer->status = 20;
                    ((TransferManager *)self)->schedule_offer(offer, 10, 0);
                }
            }
            done++;
            i++;
        } while (i < self[586]);
        zero = 0;
        processed = done;
        if (done < 0) {
            REPORT_ERROR(transfer_manager_source, 0x288a);
            zero = 0;
            processed = done;
        }
        if (processed != zero) {
            if (done < self[586]) {
                source_offset = done * 12;
                j = done;
                do {
                    ((ClubRecords2 *)(target_offset + self[584]))->copy_future_transfer((u8 *)(source_offset + self[584]));
                    j++;
                    source_offset += 12;
                    target_offset += 12;
                } while (j < self[586]);
            }
            self[586] -= done;
        }
    }
}

// fn_008cbf40 exact alone
#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_future_transfer(u8 *);  // fn_008cbf40
};

u32 T::copy_future_transfer(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    ((T *)(u32 *)self)->copy_date(temporary, (u16 *)source);
    *(u32 *)(self + 8u) = *(u32 *)(source + 8u);
    return (u32)self;
}

// fn_008cbf70 plays
u32 TransferManager::remove_future_transfer(TransferOffer *offer)
{
    s32 last;
    Person *offer_id;
    Person **id_ptr;
    LinkedList *exchange_players;
    this->person_flags[(s32)offer->person_id].transfer_flags = this->person_flags[(s32)offer->person_id].transfer_flags & 239;
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->current_node = exchange_players->head_node;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                this->person_flags[*(s32 *)entry].transfer_flags = this->person_flags[*(s32 *)entry].transfer_flags & 239;
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
        }
    }
    s32 count = this->future_transfer_count;
    s32 i = 0;
    if (count > 0) {
        offer_id = offer->offer_id;
        id_ptr = (Person **)(this->future_transfers + 8);
        do {
            if (*id_ptr == offer_id) {
                if (i < count - 1) {
                    s32 offset = i * 12;
                    do {
                        ((ClubRecords2 *)(offset + (s32)this->future_transfers))->copy_future_transfer((u8 *)(offset + (s32)this->future_transfers + 12));
                        i++;
                        offset += 12;
                        last = this->future_transfer_count - 1;
                    } while (i < last);
                    i = last;
                }
                this->future_transfer_count--;
                return i;
            }
            i++;
            id_ptr += 3;
        } while (i < count);
        return i;
    }
    return 0;
}

// fn_008cc030 plays alone
#include "game.h"
struct T {
    u32 get_past_transfers(s8, s32, s8, u16, s32, s32);  // fn_008cc030
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
void before() {}

u32 T::get_past_transfers(s8 first_month, s32 first_year, s8 last_month, u16 last_year, s32 records, s32 capacity)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[48];
        char file_type[256];
        char file_name[256];
        u8 unused_3[12];
    } frame;
    TransferManager *self = (TransferManager *)this;
    s32 result;
    s32 years_left;
    s16 last_record_day;
    s32 date_2;
    s32 count;
    char *file;
    s32 out_record;
    s32 offset;
    s32 new_out;
    s32 new_room;
    s32 room;
    s32 old_out;
    u16 file_year;
    s32 season;
    s32 total_now;
    s32 next;
    s32 target;
    s32 out_offset;
    s32 source_date;
    s32 source;
    s32 source_offset;
    s32 allocate_2;
    s32 new_capacity;
    s32 old_capacity;
    s32 old_buffer;
    s32 source_record;
    char *base;
    u16 source_year;
    s32 record;
    char *records_base;
    u16 record_year;
    s32 total;
    u16 old_year;
    u16 year;
    s32 first_record;
    file = 0;
    count = 0;
    Held1d file_record;
    if (*(s32 *)records == 0) {
        *(s32 *)capacity = 0;
    }
    if (*(s32 *)records != 0 && *(s32 *)capacity > 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(1, first_month, first_year, -1);
        first_record = *(s32 *)records;
        if (date_later((u32)frame.text, first_record + 29) != 0) {
            *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(28, last_month, last_year, -1);
            date_2 = *(s32 *)frame.text;
            year = *(u16 *)&frame.text[2];
            result = *(s32 *)capacity * 37 + *(s32 *)records - 8;
            old_year = *(u16 *)(result + 2);
            if (year >= old_year) {
                if (year <= old_year) {
                    last_record_day = *(s16 *)result;
                    result = (s16)date_2 < last_record_day;
                    if ((s16)date_2 < last_record_day) {
                        return result;
                    }
                }
            } else {
                return result;
            }
        }
    }
    total = self->past_transfer_count;
    *(s32 *)frame.text = 0;
    if (total > 0) {
        out_offset = 0;
        source_offset = 0;
        count = 0;
        do {
            records_base = self->past_transfers;
            record_year = *(u16 *)(source_offset + (s32)records_base + 31);
            record = source_offset + (s32)records_base;
            if (record_year > last_year || record_year == last_year && ((DbFiles *)(record + 29))->month_index() > last_month) {
                break;
            }
            base = self->past_transfers;
            source_record = source_offset + (s32)base;
            source_year = *(u16 *)(source_offset + (s32)base + 31);
            if (source_year > (u16)first_year || source_year == (u16)first_year && ((DbFiles *)(source_record + 29))->month_index() >= first_month) {
                old_capacity = *(s32 *)capacity;
                if (count == old_capacity) {
                    new_capacity = old_capacity + 100;
                    *(s32 *)capacity = new_capacity;
                    old_buffer = *(s32 *)records;
                    if (old_buffer != 0) {
                        allocate_2 = resize_memory_block(old_buffer, new_capacity * 37);
                    } else {
                        allocate_2 = allocate(new_capacity * 37);
                    }
                    *(s32 *)records = allocate_2;
                    if (allocate_2 == 0) {
                        split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x291f, get_past_transfers_text_1);
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                    }
                }
                source = source_offset + (s32)self->past_transfers;
                target = out_offset + *(s32 *)records;
                count++;
                source_date = source + 29;
                *(s32 *)target = *(s32 *)source;
                *(s32 *)(target + 4) = *(s32 *)(source_date - 25);
                *(s32 *)(target + 8) = *(s32 *)(source_date - 21);
                *(s32 *)(target + 12) = *(s32 *)(source_date - 17);
                *(s32 *)(target + 16) = *(s32 *)(source_date - 13);
                *(s32 *)(target + 20) = *(s32 *)(source_date - 9);
                *(s32 *)(target + 24) = *(s32 *)(source_date - 5);
                *(s8 *)(target + 28) = *(s8 *)(source_date - 1);
                out_offset += 37;
                ((ClubRecords2 *)(target + 29))->copy_date((Date *)source_date);
            }
            total_now = self->past_transfer_count;
            next = *(s32 *)frame.text + 1;
            source_offset += 37;
            *(s32 *)frame.text = next;
        } while (next < total_now);
    }
    if ((u16)first_year <= last_year) {
        season = (u16)first_year;
        *(s32 *)frame.text = last_year - season + 1;
        do {
            if (file != 0) {
                close_file((s32)file);
            }
            print_to_text(text_buffer, archive_old_transfers_text_1, season);
            file = open_file(build_file_path(data_folder, text_buffer), binary_read_mode);
            if (file != 0) {
                if (read_file((u32)&file_record, 37, 1, file) == 1) {
                    offset = count * 37;
                    do {
                        file_year = *(u16 *)((u8 *)&file_record + 31);
                        if (file_year > last_year) {
                            break;
                        }
                        if (file_year == last_year) {
                            if (((DbFiles *)((u8 *)&file_record + 29))->month_index() > last_month) {
                                break;
                            }
                        }
                        if (*(u16 *)((u8 *)&file_record + 31) > (u16)first_year || *(s16 *)((u8 *)&file_record + 31) == (s16)first_year && ((DbFiles *)((u8 *)&file_record + 29))->month_index() >= first_month) {
                            room = *(s32 *)capacity;
                            if (count == room) {
                                new_room = room + 100;
                                *(s32 *)capacity = new_room;
                                old_out = *(s32 *)records;
                                if (old_out != 0) {
                                    new_out = resize_memory_block(old_out, new_room * 37);
                                } else {
                                    new_out = allocate(new_room * 37);
                                }
                                *(s32 *)records = new_out;
                                if (new_out == 0) {
                                    split_path(transfer_manager_source, 0, 0, frame.file_type, frame.file_name);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x295f, get_past_transfers_text_1);
                                    format_text(message_title, error_title_2);
                                    format_text(message_body, error_message_format, message_text);
                                    show_message(message_title, message_body, 0);
                                }
                            }
                            out_record = offset + *(s32 *)records;
                            count++;
                            offset += 37;
                            *(s32 *)out_record = *(s32 *)&file_record;
                            *(s32 *)(out_record + 4) = *(s32 *)((u8 *)&file_record + 4);
                            *(s32 *)(out_record + 8) = *(s32 *)((u8 *)&file_record + 8);
                            *(s32 *)(out_record + 12) = *(s32 *)((u8 *)&file_record + 12);
                            *(s32 *)(out_record + 16) = *(s32 *)((u8 *)&file_record + 16);
                            *(s32 *)(out_record + 20) = *(s32 *)((u8 *)&file_record + 20);
                            *(s32 *)(out_record + 24) = *(s32 *)((u8 *)&file_record + 24);
                            *(s8 *)(out_record + 28) = *(s8 *)((u8 *)&file_record + 28);
                            ((ClubRecords2 *)(out_record + 29))->copy_date((Date *)((u8 *)&file_record + 29));
                        }
                    } while (read_file((u32)&file_record, 37, 1, file) == 1);
                }
                close_file((s32)file);
                file = 0;
            }
            season++;
            years_left = *(s32 *)frame.text -= 1;
        } while (years_left != 0);
        first_year = years_left;
    }
    *(s32 *)capacity = count;
    result = first_year;
    return result;
}

// fn_008cc5b0 plays alone
#include "match.h"
#include "records.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 transfer_manager_source[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" s32 person_contract_index;
extern "C" u8 left_button_down[];
s32 is_player_job(s32);  // fn_0053b620
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    void get_contract_length_option(TransferOffer *, s32, s32);  // fn_008cc5b0
    s32 days_until_window_closes();  // fn_008e8ed0
};

#pragma optimize("p", on)
void T::get_contract_length_option(TransferOffer *offer, s32 days_out, s32 periods_out)
{
    char unused[512];
    TransferManager *self = (TransferManager *)((s32)this);


    s8 delay_periods;
    double delay_limit;
    u16 window_days_left;
    s16 buying_days_base;
    s32 buying_window_days;
    s16 buying_days_if_unset;
    s16 buying_days_if_unlisted;
    s8 morale_level;
    PersonContract *contract;
    Club *buying_club;
    Person *person;
    s32 selling_club;
    s16 talent_rating;
    u16 shortest_days_left;
    s16 shortest_days_base;
    s16 shortest_days_if_unset;
    s16 shortest_days_if_unlisted;
    s32 selling_rules;
    s32 selling_rules_slot;
    s32 buying_rules;
    s32 buying_rules_slot;
    s8 selling_index;
    s32 selling_nation;
    s8 nation_index;
    s32 buying_nation;
    buying_club = (Club *)(*(s32 *)&clubs + (s32)offer->buying_club_id * 581);
    buying_window_days = 365;
    selling_club = club_unless_5(*(s32 *)persons + (s32)offer->person_id * 110);
    person = (Person *)(*(s32 *)persons + (s32)offer->person_id * 110);
    contract = (PersonContract *)(((T *)*(s32 *)&contract_manager_2)->find_contract_with_club((s32)person, selling_club));
    buying_nation = (s32)buying_club->nation;
    nation_index = 0;
    selling_rules_slot = (s32)self + 2220;
    buying_rules_slot = selling_rules_slot;
    while (nation_index < 28) {
        if (*(s32 *)(*(s32 *)buying_rules_slot + 10) == buying_nation) {
            buying_rules = *(s32 *)buying_rules_slot;
            if (buying_rules != 0) {
                buying_window_days = ((T *)buying_rules)->days_until_window_closes();
                break;
            }
            break;
        }
        nation_index++;
        buying_rules_slot += 4;
    }
    buying_days_base = buying_window_days;
    buying_days_if_unset = buying_window_days;
    buying_days_if_unlisted = buying_window_days;
    window_days_left = buying_window_days;
    shortest_days_base = buying_window_days;
    shortest_days_if_unset = buying_window_days;
    shortest_days_if_unlisted = buying_window_days;
    shortest_days_left = buying_window_days;
    if ((s32)offer->exchange_list != 0) {
        selling_nation = *(s32 *)(selling_club + 83);
        selling_index = 0;
        while (selling_index < 28 && *(s32 *)(*(s32 *)selling_rules_slot + 10) != selling_nation) {
            selling_index++;
            selling_rules_slot += 4;
        }
        if (selling_index < 28) {
            selling_rules = *(s32 *)selling_rules_slot;
            window_days_left = buying_days_if_unset;
            shortest_days_left = shortest_days_if_unset;
            if (selling_rules != 0) {
                window_days_left = buying_days_base;
                shortest_days_left = shortest_days_base;
                if ((u16)buying_window_days >= (u16)((T *)selling_rules)->days_until_window_closes()) {
                    window_days_left = ((T *)selling_rules)->days_until_window_closes();
                    shortest_days_left = window_days_left;
                }
            }
        } else {
            window_days_left = buying_days_if_unlisted;
            shortest_days_left = shortest_days_if_unlisted;
        }
    }
    if (shortest_days_left < 3) {
        *(s8 *)days_out = 0;
        *(s8 *)periods_out = 1;
        return;
    }
    if (shortest_days_left < 6) {
        *(s8 *)days_out = 1;
    } else if (shortest_days_left < 11) {
        *(s8 *)days_out = 2;
    } else {
        if (contract != 0) {
            morale_level = contract->happiness;
        } else {
            morale_level = -100;
        }
        if (is_player_job(offer->job) != 0 && (s32)person->player == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x29c3);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        }
        if (selling_club != 0 && is_player_job(offer->job) != 0) {
            talent_rating = person->player->potential_ability;
            if (talent_rating > 130 && talent_rating > *(s16 *)(selling_club + 128) / 60 && *(s8 *)((s32)person + 24) < 26 && ((Bits0_4 *)(person->id * 79 + person_contract_index + 11))->field < 3 && morale_level > 0 && ((T *)(s32)self->player_search)->rate_player_interest((s32)person, (s32)buying_club, 0, 0, 1, 0) > 3.15) {
                delay_limit = (double)window_days_left * 2.5;
                if (delay_limit > 30.0) {
                    delay_limit = 30.0;
                }
                delay_periods = (s32)delay_limit;
                *(s8 *)days_out = delay_periods / 3;
                *(s8 *)periods_out = delay_periods % 3;
                return;
            }
        }
        delay_periods = random_below(morale_level / 10 + 12);
        if (random_below(3) + 1 > delay_periods) {
            delay_periods = random_below(3) + 1;
        }
        *(s8 *)days_out = delay_periods / 3;
        *(s8 *)periods_out = delay_periods % 3;
        return;
    }
    *(s8 *)periods_out = random_below(3) + 1;
}

// fn_008cc930 plays
TransferOffer2 *TransferManager::find_best_player_offer(Person *person, Club *club)
{
    s32 *slot;
    TransferOffer2 *best;
    LinkedList *linked_offers;
    s32 person_id = person->id;
    s32 i = 0;
    s32 best_wage = -1;
    if (this->person_flags[person_id].offer_count != 0) {
        s32 count = this->offer_total;
        if (count > 0) {
            slot = (s32 *)this->offer_records;
            do {
                TransferOffer2 *offer = (TransferOffer2 *)*slot;
                if (offer != 0 && offer->person_id == person_id) {
                    linked_offers = offer->linked_offers;
                    if (linked_offers != 0) {
                        linked_offers->current_node = linked_offers->head_node;
                        s32 entry = offer->linked_offers->next_item();
                        if (entry != 0) {
                            best = 0;
                            do {
                                TransferOffer2 *other = (TransferOffer2 *)((s32 *)this->offer_records)[*(s32 *)entry];
                                if ((other->club_id == club->id || other->is_bid_public == 1) && other->status == 2) {
                                    Club *wage = (Club *)other->get_total_value(0, 0, 0, 1);
                                    if ((s32)wage > best_wage) {
                                        best = other;
                                        best_wage = (s32)wage;
                                    }
                                }
                                entry = offer->linked_offers->next_item();
                            } while (entry != 0);
                        } else {
                            best = 0;
                        }
                        return best;
                    }
                    if ((offer->club_id == club->id || offer->is_bid_public == 1) && offer->status == 2) {
                        return offer;
                    }
                    break;
                }
                i++;
                slot++;
            } while (i < count);
        }
    }
    return 0;
}

// fn_008cca10 exact
void before() {}

u32 TransferManager::get_agreed_future_move(Person *person, Person *out_record)
{
    s32 i;
    char *records;
    s32 count;
    s32 offer_id;
    s32 swap_entry;
    s32 entry;
    s32 *id_ptr;
    List out_list;
    if ((s8)(this->person_flags[person->id].transfer_flags & 16) != 0) {
        if (find_offers_for_player(person, (LinkedList *)&out_list, 0) != 0) {
            *(s32 *)((u8 *)&out_list + 10) = *(s32 *)((u8 *)&out_list + 2);
            entry = ((LinkedList *)&out_list)->next_item();
            if (entry != 0) {
                while (1) {
                    if (((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry])->status != 19) {
                        entry = ((LinkedList *)&out_list)->next_item();
                        if (entry == 0) {
                            break;
                        }
                    } else {
                        offer_id = *(s32 *)entry;
                        if (offer_id == -1) {
                            break;
                        }
                        goto otherwise;
                    }
                }
            }
        }
        ((LinkedList *)&out_list)->clear_list();
        if (find_club_exchange_offers(person, (LinkedList *)&out_list) != 0) {
            *(s32 *)((u8 *)&out_list + 10) = *(s32 *)((u8 *)&out_list + 2);
            swap_entry = ((LinkedList *)&out_list)->next_item();
            if (swap_entry != 0) {
                while (1) {
                    if (((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)swap_entry])->status != 19) {
                        swap_entry = ((LinkedList *)&out_list)->next_item();
                        if (swap_entry == 0) {
                            break;
                        }
                    } else {
                        offer_id = *(s32 *)swap_entry;
                        if (offer_id != -1) {
                            goto otherwise;
                        }
                        break;
                    }
                }
            }
        }
        this->person_flags[person->id].transfer_flags = this->person_flags[person->id].transfer_flags & 239;
        return 0;
    otherwise:;
        if (out_record != 0) {
            count = this->future_transfer_count;
            i = 0;
            if (count > 0) {
                records = this->future_transfers;
                id_ptr = (s32 *)(records + 8);
                while (1) {
                    if (*id_ptr != offer_id) {
                        i++;
                        id_ptr += 3;
                        if (i >= count) {
                            break;
                        }
                    } else {
                        out_record->id = (s32)records + i * 12;
                        break;
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// fn_008ccb80 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

u32 TransferManager::list_club_future_transfers(Club *club, s32 out_records)
{
    struct Frame {
        u8 unused[4];
        char file_type[256];
        char file_name[256];
        u8 unused_2[12];
    } frame;
    u8 frame__48[4];
    char frame__0[8];
    s32 count;
    TransferOffer *record;
    ClubRecords2 *player_item;
    Club *buyer_id;
    s32 kind;
    LinkedList *players_2;
    ClubRecords2 *item;
    s8 timing_code;
    Club *buying_club_id;
    Date *date;
    char *records;
    Person *offer_id;
    Person **id_ptr;
    Person *contract;
    s32 total;
    Club *club_id;
    TransferOffer *offer;
    {
        List list;
        {
            Date date_2;
            s32 offer_count = this->offer_total;
            s32 i = 0;
            club_id = (Club *)club->id;
            *(s32 *)&frame__48 = 0;
            if (offer_count > 0) {
                do {
                    offer = (TransferOffer *)((s32 *)this->offer_records)[i];
                    if (offer != 0) {
                        s8 stage = offer->status;
                        if (stage != 2 && stage != 3 && stage != 20 && stage != 16 && stage != 4 && (stage != 15 || (u8)offer->refusal_count < 3)) {
                            if (offer->buying_club_id == club_id && &list != 0) {
                                ((LinkedList *)&list)->append_item((u32)&frame__48, 4);
                                i = *(s32 *)&frame__48;
                            }
                        }
                    }
                    total = this->offer_total;
                    i++;
                    *(s32 *)&frame__48 = i;
                } while (i < total);
            }
            list_incoming_club_offers(club, (LinkedList *)&list);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            s32 entry = ((LinkedList *)&list)->next_item();
            count = 0;
            s32 records_base = 0;
            if (entry != 0) {
                count = 0;
                records_base = 0;
                s32 capacity = 0;
                do {
                    record = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry];
                    if (record->loan_flag != 1) {
                        contract = (Person *)contract_manager_2->find_contract(&persons[(s32)record->person_id]);
                        found_contract = (PersonContract *)contract;
                        if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
                            *(s32 *)&frame__0 = (s32)&clubs[(s32)contract->first_name];
                        } else {
                            *(s32 *)&frame__0 = 0;
                        }
                        s32 seller = *(s32 *)&frame__0;
                        u32 status = record->status;
                        switch ((s32)status) {
                        case 1:
                            kind = 1;
                            break;
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            kind = 2;
                            break;
                        case 10:
                            kind = 3;
                            break;
                        case 11:
                        case 12:
                        case 13:
                            kind = 4;
                            break;
                        case 17:
                        case 18:
                            kind = 5;
                            break;
                        case 14:
                        case 19:
                            kind = 6;
                            break;
                        case 0:
                            kind = 0;
                            break;
                        case 2:
                        case 3:
                        case 4:
                        case 9:
                        case 15:
                        case 16:
                            kind = 0;
                            break;
                        default:
                            kind = 0;
                            break;
                        }
                        s32 pending = this->future_transfer_count;
                        s32 j = 0;
                        if (pending > 0) {
                            offer_id = record->offer_id;
                            records = this->future_transfers;
                            id_ptr = (Person **)(records + 8);
                            do {
                                if (*id_ptr == offer_id) {
                                    break;
                                }
                                j++;
                                id_ptr += 3;
                            } while (j < pending);
                        }
                        if (j < pending && (date = (Date *)((s32)records + j * 12)) != 0) {
                            ((ClubRecords2 *)&date_2)->copy_date(date);
                        } else {
                            ((ClubRecords2 *)&date_2)->copy_date((Date *)((s32)record + 18));
                        }
                        if (capacity == count) {
                            capacity += 20;
                            records_base = resize_memory_block(records_base, capacity * 27);
                            if (records_base == 0) {
                                split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x2b2c, list_club_future_transfers_text_1);
                                format_text(message_title, error_title_2);
                                format_text(message_body, error_message_format, message_text);
                                show_message(message_title, message_body, 0);
                                *(s32 *)out_records = 0;
                                count = 0;
                                return count;
                            }
                        }
                        item = (ClubRecords2 *)(count * 27 + records_base);
                        item->field_19 = kind;
                        item->copy_date(&date_2);
                        item->person_id = record->person_id;
                        *(s8 *)&item->field_1a = record->is_public;
                        buying_club_id = record->buying_club_id;
                        if (club->id == (s32)buying_club_id) {
                            if (seller != 0) {
                                item->record_club = (Club *)*(s32 *)seller;
                                item->home_club = 0;
                            } else {
                                item->record_club = (Club *)-1;
                                item->home_club = 0;
                            }
                        } else {
                            item->record_club = buying_club_id;
                            item->home_club = (Club *)1;
                        }
                        item->away_club = record->fee;
                        if (record->is_free_signing != 0 && record->fee == 0 && ((timing_code = ((Bits0_4 *)&record->completion_timing)->field) == 3 || timing_code == 4)) {
                            item->matches = 4;
                        } else if (record->exchange_list != 0) {
                            item->matches = 1;
                        } else {
                            item->matches = 0;
                        }
                        players_2 = record->exchange_list;
                        count++;
                        if (players_2 != 0) {
                            players_2->current_node = players_2->head_node;
                            s32 player_entry = record->exchange_list->next_item();
                            if (player_entry != 0) {
                                s32 offset = count * 27;
                                s32 bytes = capacity * 27;
                                do {
                                    if (capacity == count) {
                                        bytes += 540;
                                        capacity += 20;
                                        records_base = resize_memory_block(records_base, bytes);
                                        if (records_base == 0) {
                                            split_path(transfer_manager_source, 0, 0, frame.file_type, frame.file_name);
                                            print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x2b63, list_club_future_transfers_text_1);
                                            format_text(message_title, error_title_2);
                                            format_text(message_body, error_message_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            *(s32 *)out_records = 0;
                                            count = 0;
                                            return count;
                                        }
                                    }
                                    player_item = (ClubRecords2 *)(offset + records_base);
                                    player_item->field_19 = kind;
                                    player_item->copy_date(&date_2);
                                    player_item->person_id = (Club *)*(s32 *)player_entry;
                                    buyer_id = record->buying_club_id;
                                    if (club->id == (s32)buyer_id) {
                                        s32 seller_club = *(s32 *)&frame__0;
                                        if (seller_club != 0) {
                                            player_item->record_club = (Club *)*(s32 *)seller_club;
                                            player_item->home_club = (Club *)1;
                                        } else {
                                            player_item->record_club = (Club *)-1;
                                            player_item->home_club = (Club *)1;
                                        }
                                    } else {
                                        player_item->record_club = buyer_id;
                                        player_item->home_club = 0;
                                    }
                                    player_item->away_club = 0;
                                    player_item->matches = 1;
                                    count++;
                                    offset += 27;
                                    player_entry = record->exchange_list->next_item();
                                } while (player_entry != 0);
                            }
                        }
                    }
                    entry = ((LinkedList *)&list)->next_item();
                } while (entry != 0);
            }
            here::sort_array(records_base, count, 27, (u32)compare_dated_person_entries);
            *(s32 *)out_records = records_base;
        }
    }
    return count;
}

// fn_008cd150 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 TransferManager::has_open_offer(Person *key)
{
    u32 *self = (u32 *)this;
    u32 address;
    u32 answer;
    {
        List o_work;
        if (!(((TransferManager *)self)->is_person_wanted(key, 0) == 0)) {
            ((TransferManager *)self)->find_offers_for_player(key, (LinkedList *)&o_work, 0);
            u32 list_item = *(u32 *)((u8 *)&o_work + 2);
            *(u32 *)((u8 *)&o_work + 10) = list_item;
            list_item = ((LinkedList *)&o_work)->next_item();
            while (list_item != 0) {
                list_item = *(u32 *)list_item;
                if ((s32)list_item < (s32)self[1]) {
                    address = *self;
                    address += list_item * 4u;
                } else {
                    address = *self;
                }
                u8 kind = *(u8 *)(*(u32 *)address + 0x2cu);
                if (kind == 0 || kind == 1 || kind == 5 || kind == 6) {
                    answer = 1;
                    return answer;
                }
                list_item = ((LinkedList *)&o_work)->next_item();
            }
        }
    }
    answer = 0;
    return answer;
    ;
    answer = 1;
    return answer;
}

// fn_008cd240 plays
struct T {
    s32 has_active_release_clause();  // fn_00867b50
    u32 must_club_accept_offer(Money, u32, s32);  // fn_008cd240
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
void before() {}

u32 T::must_club_accept_offer(Money money, u32 value, s32 value_2)  // fn_008cd240
{
    s32 result;
    Club *wage;
    TransferOffer *other_offer;
    Club *selling_club;
    TransferOffer *offer;
    Person *person;
    Club *buying_club;
    s8 is_enough;
    StaffContracts *contract;
    offer = (TransferOffer *)*(s32 *)&money;
    buying_club = &clubs[(s32)offer->buying_club_id];
    person = &persons[(s32)offer->person_id];
    selling_club = club_unless_5(person);
    if (selling_club != 0) {
        contract = contract_manager_2->find_contract(person);
        if (((T *)contract)->has_active_release_clause() != 0 && offer->exchange_list == 0 && offer->instalments == 0) {
            {
                Money money_2((s32)offer->fee);
                *(s32 *)&money = (s32)contract->release_fee;
                s64 wanted = ((Cash *)&money)->get_converted_amount(4);
                if (((Cash *)&money_2)->get_converted_amount(4) >= wanted) {
                    is_enough = 1;
                } else {
                    is_enough = 0;
                }
            }
            if (is_enough != 0) {
                s32 reason_ptr = *(s32 *)((u8 *)&money + 8);
                if (reason_ptr != 0) {
                    *(s16 *)reason_ptr = 27;
                }
                result = 1;
                return result;
            }
        }
        if (*(s8 *)((u32)finance_manager->get_club_finances(selling_club) + 357) == 1) {
            wage = contract_manager_2->calculate_asking_price(selling_club, buying_club, person, 0, 1, 1);
            s32 offered = offer->get_perceived_value(0, 0, 1, 0, 1);
            s32 minimum = selling_club->reputation * 20;
            if (minimum < 0x4e20) {
                minimum = 0x4e20;
            }
            if ((s32)wage >= minimum && offered * 2 > (s32)wage && offered > 0xc350) {
                other_offer = (TransferOffer *)*(s32 *)((u8 *)&money + 4);
                if (other_offer != 0) {
                    *(s32 *)&money = other_offer->get_perceived_value(0, 0, 1, 0, 1);
                    if ((double)*(s32 *)&money * 1.3 > (double)(s32)wage) {
                        s32 out_reason = *(s32 *)((u8 *)&money + 8);
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 28;
                            result = 1;
                            return result;
                        }
                    } else {
                        result = 0;
                        return result;
                    }
                } else {
                    s32 reason_out = *(s32 *)((u8 *)&money + 8);
                    if (reason_out != 0) {
                        *(s16 *)reason_out = 28;
                    }
                }
                result = 1;
                return result;
            }
        }
        ;
        result = 0;
        return result;
    }
    result = 1;
    return result;
}

// fn_008cd450 plays alone
#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
struct T {

};

u32 TransferManager::has_room_for_staff(Club *club, TransferOffer *offer, s32 value, s32 out_reason)
{
    char unused[512];
    Club *linked_club;
    s8 assistants;
    s8 count;
    s32 assistant_change;
    s8 assistant_count;
    s8 count_2;
    s32 coach_add;
    s8 coach_add_2;
    s8 scouts;
    s8 count_3;
    s32 scout_count;
    s8 scout_count_2;
    s8 count_4;
    s32 physio_add;
    s8 physio_add_2;
    s32 left_f;
    s32 total_people;
    s32 scout;
    s32 *linked_scout;
    s32 left_e;
    s32 *scout_slot;
    s8 physios;
    s8 count_5;
    s32 physio_count;
    s8 physio_count_2;
    s8 count_6;
    s32 scout_add;
    s8 scout_add_2;
    s32 left_d;
    s32 physio;
    s32 *linked_physio;
    s32 left_c;
    s32 *physio_slot;
    s8 coaches;
    s8 count_7;
    s32 coach_change;
    s8 coach_count_2;
    s8 count_8;
    s32 assistant_add;
    s8 assistant_add_2;
    s32 left_b;
    s32 coach;
    s32 *linked_coach;
    s32 left;
    s32 *coach_slot;
    Person *released;
    Person *person;
    Person **squad;
    s32 count_11;
    s8 club_job;
    s32 item;
    LinkedList *listed_players;
    TransferManager *transfer_manager;
    Person *club_exchange_offers;
    LinkedList *offers;
    LinkedList *second_contract;
    s8 club_job_2;
    StaffContracts *contract;
    double limit;
    double number;
    s8 managers;
    s8 count_9;
    s32 change;
    s8 manager_change;
    s32 count_12;
    s32 squad_size;
    s32 *squad_2;
    s32 count_13;
    s32 squad_member;
    s32 *count_10;
    s32 item_2;
    s8 offer_kind;
    LinkedList *exchange_list;
    s8 club_job_3;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s32 entry;
    s8 job;
    Person *member_copy;
    Person *member;
    Person *all_people;
    LinkedList *exchange_players;
    s8 job_2;
    Person *person_5;
    Club *own_club;
    change = 0;
    managers = 0;
    limit = 1000000.0;
    if (club == 0) {
        REPORT_ERROR(transfer_manager_source, 0x2c3b);
        return 0;
    }
    linked_club = get_linked_club(club, 0, 1);
    if (club->id == (s32)offer->buying_club_id) {
        person_5 = &persons[(s32)offer->person_id];
        if (club_is_5(person_5) != 0 && (own_club = club_of(person_5)) == club || contract_manager_2->find_second_contract(person_5) != 0 && (managers = 0, (s32)contract_manager_2->find_second_contract(person_5)->club_index == club->id)) {
            managers = -1;
        }
        if (is_player_job(offer->job) != 0) {
            managers++;
        }
        coach_add = 0;
        physio_add = 0;
        scout_add = 0;
        assistant_add = 0;
        if (is_not_player_only_job(offer->job) != 0) {
            job_2 = offer->job;
            if (job_2 != 8 && job_2 != 15) {
                if (job_2 == 9) {
                    physio_add = 1;
                    coach_add = 0;
                    scout_add = 0;
                    assistant_add = 0;
                } else if (job_2 == 10) {
                    scout_add = 1;
                    coach_add = 0;
                    physio_add = 0;
                    assistant_add = 0;
                } else if (job_2 == 6 || job_2 == 13) {
                    coach_add = 1;
                    physio_add = 0;
                    scout_add = 0;
                    assistant_add = 0;
                }
            } else {
                assistant_add = 1;
                coach_add = 0;
                physio_add = 0;
                scout_add = 0;
            }
        }
        count_2 = coach_add;
        coach_add_2 = coach_add;
        assistants = coach_add;
        count_4 = physio_add;
        physio_add_2 = physio_add;
        scouts = physio_add;
        count_6 = scout_add;
        scout_add_2 = scout_add;
        physios = scout_add;
        count_8 = assistant_add;
        assistant_add_2 = assistant_add;
        coaches = assistant_add;
        exchange_players = offer->exchange_list;
        if (exchange_players != 0) {
            exchange_players->current_node = exchange_players->head_node;
            entry = offer->exchange_list->next_item();
            assistants = coach_add_2;
            scouts = physio_add_2;
            physios = scout_add_2;
            coaches = assistant_add_2;
            if (entry != 0) {
                do {
                    all_people = persons;
                    member = &all_people[*(s32 *)entry];
                    member_copy = member;
                    if (is_player_job(member->club_job) != 0) {
                        managers--;
                    }
                    if (is_not_player_only_job(member_copy->club_job) != 0) {
                        job = member_copy->club_job;
                        if (job != 8 && job != 15) {
                            if (job == 9) {
                                count_4--;
                            } else if (job == 10) {
                                count_6--;
                            } else if (job == 6 || job == 13) {
                                count_2--;
                            }
                        } else {
                            count_8--;
                        }
                    }
                    entry = offer->exchange_list->next_item();
                } while (entry != 0);
                assistants = count_2;
                scouts = count_4;
                physios = count_6;
                coaches = count_8;
            }
        }
    } else if (offer->exchange_list != 0) {
        person_4 = persons;
        person_3 = &person_4[(s32)offer->person_id];
        person_2 = person_3;
        if (is_player_job(person_3->club_job) != 0) {
            change = 255;
        }
        count_9 = change;
        manager_change = change;
        managers = change;
        assistant_change = 0;
        scout_count = 0;
        physio_count = 0;
        coach_change = 0;
        if (is_not_player_only_job(person_2->club_job) != 0) {
            club_job_3 = person_2->club_job;
            if (club_job_3 != 8 && club_job_3 != 15) {
                if (club_job_3 == 9) {
                    scout_count = 255;
                    assistant_change = 0;
                    physio_count = 0;
                    coach_change = 0;
                } else if (club_job_3 == 10) {
                    physio_count = 255;
                    assistant_change = 0;
                    scout_count = 0;
                    coach_change = 0;
                } else if (club_job_3 == 6 || club_job_3 == 13) {
                    assistant_change = 255;
                    scout_count = 0;
                    physio_count = 0;
                    coach_change = 0;
                }
            } else {
                coach_change = 255;
                assistant_change = 0;
                scout_count = 0;
                physio_count = 0;
            }
        }
        count = assistant_change;
        assistant_count = assistant_change;
        assistants = assistant_change;
        count_3 = scout_count;
        scout_count_2 = scout_count;
        scouts = scout_count;
        count_5 = physio_count;
        physio_count_2 = physio_count;
        physios = physio_count;
        count_7 = coach_change;
        coach_count_2 = coach_change;
        coaches = coach_change;
        exchange_list = offer->exchange_list;
        if (exchange_list != 0) {
            exchange_list->current_node = exchange_list->head_node;
            item_2 = offer->exchange_list->next_item();
            assistants = assistant_count;
            scouts = scout_count_2;
            physios = physio_count_2;
            coaches = coach_count_2;
            managers = manager_change;
            if (item_2 != 0) {
                do {
                    if (is_player_job(*(s8 *)(item_2 + 6)) != 0) {
                        count_9++;
                    }
                    if (is_not_player_only_job(*(s8 *)(item_2 + 6)) != 0) {
                        offer_kind = *(s8 *)(item_2 + 6);
                        if (offer_kind != 8 && offer_kind != 15) {
                            if (offer_kind == 9) {
                                count_3++;
                            } else if (offer_kind == 10) {
                                count_5++;
                            } else if (offer_kind == 6 || offer_kind == 13) {
                                count++;
                            }
                        } else {
                            count_7++;
                        }
                    }
                    item_2 = offer->exchange_list->next_item();
                    assistants = count;
                    scouts = count_3;
                    physios = count_5;
                    coaches = count_7;
                    managers = count_9;
                } while (item_2 != 0);
            }
        }
    } else {
        return 1;
    }
    if (managers > 0) {
        squad = club->squad;
        total_people = person_count;
        count_10 = (s32 *)squad;
        for (count_13 = 50; count_13 != 0; count_13--) {
            squad_member = *count_10;
            if (squad_member != 0 && *(s32 *)squad_member < total_people) {
                managers++;
            }
            count_10++;
        }
        if (linked_club != 0) {
            squad_2 = (s32 *)linked_club->squad;
            for (count_12 = 50; count_12 != 0; count_12--) {
                squad_size = *squad_2;
                if (squad_size != 0 && *(s32 *)squad_size < total_people) {
                    managers++;
                }
                squad_2++;
            }
        }
        if (managers > 50) {
            if (value != 0) {
                managers -= count_listed_players(club);
            }
            if (managers <= 50) {
                total_people = person_count;
            } else {
                if (club->id == (s32)offer->buying_club_id && is_managed_by_human(club, 1, 1, 0, 0) == 0 && offer->exchange_list == 0) {
                    released = 0;
                    for (count_11 = 50; count_11 != 0; squad++, count_11--) {
                        person = *squad;
                        if (person != 0 && person->id < person_count && contract_manager_2->find_second_contract(person) == 0) {
                            contract = (StaffContracts *)contract_manager_2->find_contract(person);
                            if (contract != 0) {
                                club_job_2 = contract->happiness;
                                number = ((double)club_job_2 + 100.0) * (double)person->value;
                                if (number < limit && club_job_2 <= 0) {
                                    if (club_is_5(person) == 0) {
                                        second_contract = (LinkedList *)contract_manager_2->find_second_contract(person);
                                        if (second_contract == 0) {
                                            offers = (LinkedList *)all_transfers->find_offers_for_player(person, second_contract, second_contract);
                                            if (offers == 0) {
                                                club_exchange_offers = (Person *)all_transfers->find_club_exchange_offers(person, offers);
                                                if (club_exchange_offers == 0 && all_transfers->get_agreed_future_move(person, club_exchange_offers) == 0) {
                                                    transfer_manager = all_transfers;
                                                    listed_players = (LinkedList *)&transfer_manager->listed_players;
                                                    listed_players->current_node = transfer_manager->first_listed_player;
                                                    item = listed_players->next_item();
                                                    if (item != 0) {
                                                        do {
                                                            if (person->id == *(s32 *)item) {
                                                                break;
                                                            }
                                                            item = listed_players->next_item();
                                                        } while (item != 0);
                                                        if (item != 0) {
                                                            continue;
                                                        }
                                                    }
                                                    club_job = person->club_job;
                                                    if (club_job == 11 || club_job == 15 || club_job == 13) {
                                                        released = person;
                                                        limit = number;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (released != 0) {
                        staff_records->record_contract_expiry(released);
                        release_player(released, club, 0, -1, 0);
                        total_people = person_count;
                        goto go_on_5;
                    }
                }
                if (out_reason != 0) {
                    *(s16 *)out_reason = club->id != (s32)offer->buying_club_id ? 5 : 4;
                    return 0;
                }
                return 0;
            }
        }
    } else {
        total_people = person_count;
    }
go_on_5:;
    if (coaches > 0) {
        coach_slot = (s32 *)club->coaches;
        for (left = 5; left != 0; left--) {
            if (*coach_slot != 0) {
                coaches++;
            }
            coach_slot++;
        }
        if (linked_club != 0) {
            linked_coach = (s32 *)linked_club->coaches;
            for (left_b = 5; left_b != 0; left_b--) {
                coach = *linked_coach;
                if (coach != 0 && *(s32 *)coach < total_people) {
                    coaches++;
                }
                linked_coach++;
            }
        }
        if (coaches > 5) {
            if (out_reason != 0) {
                *(s16 *)out_reason = club->id != (s32)offer->buying_club_id ? 35 : 34;
            }
            return 0;
        }
    }
    if (physios > 0) {
        physio_slot = (s32 *)club->physios;
        for (left_c = 3; left_c != 0; left_c--) {
            if (*physio_slot != 0) {
                physios++;
            }
            physio_slot++;
        }
        if (linked_club != 0) {
            linked_physio = (s32 *)linked_club->physios;
            for (left_d = 3; left_d != 0; left_d--) {
                physio = *linked_physio;
                if (physio != 0 && *(s32 *)physio < total_people) {
                    physios++;
                }
                linked_physio++;
            }
        }
        if (physios > 3) {
            if (out_reason != 0) {
                *(s16 *)out_reason = club->id != (s32)offer->buying_club_id ? 35 : 34;
            }
            return 0;
        }
    }
    if (scouts > 0) {
        scout_slot = (s32 *)club->scouts;
        for (left_e = 7; left_e != 0; left_e--) {
            if (*scout_slot != 0) {
                scouts++;
            }
            scout_slot++;
        }
        if (linked_club != 0) {
            linked_scout = (s32 *)linked_club->scouts;
            for (left_f = 7; left_f != 0; left_f--) {
                scout = *linked_scout;
                if (scout != 0 && *(s32 *)scout < total_people) {
                    scouts++;
                }
                linked_scout++;
            }
        }
        if (scouts > 7) {
            if (out_reason != 0) {
                *(s16 *)out_reason = club->id != (s32)offer->buying_club_id ? 35 : 34;
            }
            return 0;
        }
    }
    if (assistants <= 0 || club->assistant_manager == 0 && (linked_club == 0 || linked_club->assistant_manager == 0)) {
        return 1;
    }
    if (out_reason != 0) {
        *(s16 *)out_reason = club->id != (s32)offer->buying_club_id ? 35 : 34;
    }
    return 0;
}

// fn_008cdb80 exact
s32 TransferManager::is_move_form_blocked(TransferOffer *offer, Club *club, Club *old_club, Person *person, Club *new_club, s32 out_reason)
{
    s32 flags;
    Club *wage;
    LinkedList *players_2;
    wage = (Club *)offer->get_perceived_value(0, 0, 1, 0, 1);
    if (offer != 0 && ((players_2 = offer->exchange_list) == 0 || players_2->item_count == 0)) {
        flags = manager_manager->judge_player_loss(person, new_club, (s32)wage, (s8)(new_club == club));
    } else {
        flags = 0;
    }
    if ((flags & 0x2000) != 0) {
        if (out_reason != 0) {
            *(s16 *)out_reason = 36;
        }
        person->player->current_reputation = (s32)((float)person->player->current_reputation * 0.9);
        person->player->home_reputation = (s32)((float)person->player->home_reputation * 0.9);
        person->player->world_reputation = (s32)((float)person->player->world_reputation * 0.9);
        return 1;
    }
    if ((flags & 2048) != 0) {
        if (out_reason != 0) {
            *(s16 *)out_reason = 23;
        }
        return 1;
    }
    if ((flags & 512) != 0) {
        if (out_reason != 0) {
            *(s16 *)out_reason = 24;
        }
        return 1;
    }
    return 0;
}

// fn_008cdc90 exact
struct Bits0_1 {
    u8 field : 1;
};

u32 TransferManager::has_offer_from_club(Person *person, Club *club)
{
    List list;
    if ((person == 0 || person->id < person_count) && ((Bits0_1 *)&this->person_flags[person->id])->field != 0) {
        find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        s32 entry = ((LinkedList *)&list)->next_item();
        if (entry != 0) {
            while (1) {
                Club *have = ((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry])->buying_club_id; if ((s32)have != club->id) {
                    entry = ((LinkedList *)&list)->next_item();
                    if (entry == 0) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_008cdd80 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

TransferOffer *TransferManager::find_offer_from_club(Person *person, Club *club, u32 include_dead)
{
    u8 *self = (u8 *)this;
    u32 index;
    u32 node;
    TransferOffer *entry;
    {
        List o_cursor_block;
        if (person != 0) {
            if ((s32)person->id >= (s32)person_count) {
                return 0;
            }
        }
        if (include_dead == 0) {
            if (((u32)*(u8 *)(*(u32 *)(self + 2158) + (u32)person->id * 8u) & 1u) == 0) {
                return 0;
            }
        }
        ((TransferManager *)self)->find_offers_for_player(person, (LinkedList *)&o_cursor_block, (LinkedList *)include_dead);
        *(u32 *)((u8 *)&o_cursor_block + 10) = *(u32 *)((u8 *)&o_cursor_block + 2);
        node = ((LinkedList *)&o_cursor_block)->next_item();
        while (node != 0) {
            index = *(u32 *)node;
            entry = (TransferOffer *)((u32 *)*(u32 *)self)[index];
            if ((u32)entry->buying_club_id == (u32)club->id) {
                return entry;
            }
            node = ((LinkedList *)&o_cursor_block)->next_item();
        }
    }
    return 0;
    ;
    return entry;
}

// fn_008cde70 plays
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

u32 TransferManager::is_person_wanted(Person *person, s32 is_viewer_only)
{
    s32 result;
    Club *contract;
    Club *viewer_club;
    s32 entry;
    s32 is_scouted;
    Club *seller;
    TransferOffer *offer;
    Person *viewer;
    {
        List list;
        if (person == 0 || person->id < person_count) {
            if (is_viewer_only == 0) {
                if (((Bits0_1 *)&this->person_flags[person->id])->field != 0) {
                    result = 1;
                    return result;
                }
            } else {
                viewer = (Person *)page_managers[current_page].manager;
                if (viewer == 0) {
                    result = (u8)(this->person_flags[person->id].transfer_flags & 1);
                    return result;
                }
                is_scouted = ((ScoutManager *)*(s32 *)&scout_manager)->is_person_searched(person, viewer);
                find_offers_for_player(person, (LinkedList *)&list, 0);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                entry = ((LinkedList *)&list)->next_item();
                if (entry != 0) {
                    while (1) {
                        offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)entry];
                        if (offer->is_public == 0 && is_managed_by_current_human(&clubs[(s32)offer->buying_club_id], 0, 1) == 0) {
                            if (club_unless_5(&persons[(s32)offer->person_id]) != 0) {
                                seller = club_unless_5(&persons[(s32)offer->person_id]);
                                if (is_managed_by_current_human(seller, 0, 1) != 0) {
                                    result = 1;
                                    return result;
                                }
                            }
                            if (is_scouted == 0) {
                                entry = ((LinkedList *)&list)->next_item();
                                if (entry == 0) {
                                    break;
                                }
                            } else {
                                result = 1;
                                return result;
                            }
                        } else {
                            result = 1;
                            return result;
                        }
                    }
                }
                viewer_club = (Club *)*(s32 *)(page_managers[current_page].manager + 57);
                if (viewer_club != 0) {
                    contract = contract_manager_2->find_offer((Club *)person->id, (Club *)viewer_club->id);
                    if (contract != 0 && ((Bits0_6 *)&contract->name[49])->field == 5) {
                        result = 1;
                        return result;
                    }
                }
            }
        }
    }
    result = 0;
    return result;
}

// fn_008ce0e0 plays alone
#include "game.h"
struct T {
    s8 get_player_happiness_level(s32, s32);  // fn_004ca470
    s64 find_contract_with_club(s32, s32);  // fn_004cf5f0
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void TransferManager::set_squad_status(Person *person, Club *club, s32 new_value, s32 out_flag, s8 reason, s8 options, s32 clear_flag)
{
    char unused[512];
    StaffContracts *record;
    s64 contract;
    s32 is_professional;
    s8 age_limit;
    s8 morale_d;
    s32 dropped_f;
    u32 choice;
    s8 squad_bits;
    s8 mood;
    s32 mood_shift;
    s16 injury_days;
    PlayerInjury *current_injury;
    Player *player;
    u8 squad_status;
    s32 roll;
    s32 morale_change;
    s64 computed_value;
    s8 reason_level;
    u8 flags;
    s32 player_2;
    s8 adjusted;
    s8 happiness;
    s8 mood_2;
    s8 mood_3;
    s8 morale_c;
    s8 morale;
    s32 morale_ptr;
    s32 mood_after;
    s8 old_reason;
    s32 lowered_mood;
    s32 dropped_e;
    s32 dropped_b;
    s32 raised_c;
    s8 old_morale_b;
    s32 dropped_d;
    s8 old_morale;
    s32 dropped_c;
    s32 raised_b;
    s32 dropped;
    s32 raised;
    u32 reason_index;
    s32 lowered;
    is_professional = 0;
    if (club != 0) {
        is_professional = 0;
        if (*(s8 *)((u32)finance_manager->get_club_finances(club) + 357) == 1) {
            is_professional = 1;
        }
    }
    contract = ((T *)contract_manager_2)->find_contract_with_club((s32)person, (s32)club);
    record = (StaffContracts *)(s32)contract;
    if (record == 0) {
        REPORT_ERROR(transfer_manager_source, 0x2f0c);
        return;
    }
    player_2 = (s32)record;
    if (((Bits0_6 *)&record->contract_type)->field == 2) {
        player_2 = (s32)person->player;
        if (player_2 != 0) {
            if (is_professional != 0) {
                computed_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)(page_managers[current_page].manager + 57), 0, -1, 1);
                player_2 = (s32)computed_value;
            }
            if (is_professional == 0 || new_value <= player_2) {
                person->value = new_value;
            }
        }
    }
    if (reason == 7) {
        if ((s8)(record->squad_status & 240) != 112) {
            happiness = record->happiness;
            player_2 = (u8)happiness;
            lowered = happiness - 100;
            if (lowered > 100) {
                record->happiness = 100;
            } else if (lowered < -100) {
                record->happiness = -100;
            } else {
                adjusted = happiness - 100;
                player_2 = (u8)adjusted;
                record->happiness = adjusted;
            }
        }
    } else if (reason == -1) {
        goto go_on_7;
    }
    flags = record->squad_status;
    old_reason = flags & 240;
    if (old_reason == 0) {
        reason_index = reason - 1;
        switch ((s32)reason_index) {
        case 0:
            morale_ptr = (s32)&record->mood;
            if ((s8)(options & 3) == 0) {
                raised = *(s8 *)morale_ptr + 100;
                if (raised > 100) {
                    record->mood = 100;
                    break;
                }
                if (raised < -100) {
                    record->mood = -100;
                    break;
                }
                record->mood = *(s8 *)morale_ptr + 100;
                break;
            }
            dropped = *(s8 *)morale_ptr - 100;
            if (dropped > 100) {
                record->mood = 100;
                *(s32 *)out_flag = 1;
                break;
            }
            if (dropped < -100) {
                record->mood = -100;
                *(s32 *)out_flag = 1;
                break;
            }
            record->mood = *(s8 *)morale_ptr - 100;
            *(s32 *)out_flag = 1;
            break;
        case 1:
            morale = record->mood;
            if ((s8)(options & 3) == 0) {
                raised_b = morale + 50;
                if (raised_b > 100) {
                    record->mood = 100;
                    break;
                }
                if (raised_b < -100) {
                    record->mood = -100;
                    break;
                }
                record->mood = morale + 50;
                break;
            }
            dropped_b = morale - 100;
            if (dropped_b > 100) {
                record->mood = 100;
                *(s32 *)out_flag = 1;
                break;
            }
            if (dropped_b < -100) {
                record->mood = -100;
                *(s32 *)out_flag = 1;
                break;
            }
            record->mood = morale - 100;
            *(s32 *)out_flag = 1;
            break;
        case 3:
            if ((s8)(options & 3) != 0) {
                old_morale = record->mood;
                dropped_c = old_morale - 100;
                if (dropped_c > 100) {
                    record->mood = 100;
                    *(s32 *)out_flag = 1;
                } else {
                    if (dropped_c < -100) {
                        record->mood = -100;
                        *(s32 *)out_flag = 1;
                    } else {
                        record->mood = old_morale - 100;
                        *(s32 *)out_flag = 1;
                    }
                }
            }
            break;
        case 4:
            if ((s8)(options & 1) != 0) {
                old_morale_b = record->mood;
                dropped_d = old_morale_b - 50;
                if (dropped_d > 100) {
                    record->mood = 100;
                    *(s32 *)out_flag = 1;
                } else {
                    if (dropped_d < -100) {
                        record->mood = -100;
                        *(s32 *)out_flag = 1;
                    } else {
                        record->mood = old_morale_b - 50;
                        *(s32 *)out_flag = 1;
                    }
                }
            }
            break;
        case 2:
            morale = record->mood;
            if ((s8)(options & 3) == 0) {
                raised_c = morale + 25;
                if (raised_c > 100) {
                    record->mood = 100;
                    break;
                }
                if (raised_c < -100) {
                    record->mood = -100;
                    break;
                }
                record->mood = morale + 25;
                break;
            }
            dropped_b = morale - 100;
            if (dropped_b > 100) {
                record->mood = 100;
                *(s32 *)out_flag = 1;
                break;
            }
            if (dropped_b < -100) {
                record->mood = -100;
                *(s32 *)out_flag = 1;
                break;
            }
            record->mood = morale - 100;
            *(s32 *)out_flag = 1;
            break;
        case 5:
            morale_c = record->mood;
            dropped_e = morale_c - 20;
            if (dropped_e > 100) {
                record->mood = 100;
                break;
            }
            if (dropped_e < -100) {
                record->mood = -100;
                break;
            }
            record->mood = morale_c - 20;
            break;
        case 6:
            mood_3 = record->mood;
            lowered_mood = mood_3 - 100;
            if (lowered_mood > 100) {
                record->mood = 100;
                break;
            }
            if (lowered_mood < -100) {
                record->mood = -100;
                break;
            }
            record->mood = mood_3 - 100;
            break;
        default:
            break;
        }
    }
    else {
        reason_level = flags >> 4;
        if (reason_level < reason) {
            morale_change = (u16)reason_level * 25 - (u16)reason * 25;
            if (old_reason == 48 && reason == 4) {
                morale_change = -50;
            } else if ((s16)morale_change < -125) {
                morale_change = -125;
            }
            mood_2 = record->mood;
            mood_after = mood_2 + (s8)morale_change;
            if (mood_after > 100) {
                record->mood = 100;
            } else if (mood_after < -100) {
                record->mood = -100;
            } else {
                record->mood = mood_2 + morale_change;
            }
        }
    }
    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&game_start_date, game_start_date_second_word) >= 7) {
        if (reason == 1) {
            if ((record->complaint_flags & 0x4000) != 0) {
                record->clear_complaint(0x4000);
            } else {
                goto go_on_6;
            }
        } else {
            squad_status = record->squad_status;
            if ((s8)(squad_status & 240) != 0 && (s8)(squad_status >> 4) < reason) {
                age_limit = 32;
                if (person->loyalty > random_below(3) + 15) {
                    age_limit = 31;
                } else if (person->loyalty < random_below(3) + 5) {
                    age_limit = 33;
                }
                if (person->professionalism > random_below(3) + 15) {
                    age_limit--;
                } else if (person->professionalism < random_below(3) + 5) {
                    age_limit++;
                }
                player = person->player;
                if (player != 0) {
                    if (player->goalkeeper > 15) {
                        age_limit++;
                    }
                    if (player != 0 && player->attacker > 15) {
                        age_limit--;
                    }
                }
                current_injury = injury_manager->get_current_injury(person);
                if (current_injury != 0) {
                    injury_days = current_injury->days_remaining;
                    if (injury_days > 180) {
                        age_limit -= 8;
                    } else if (injury_days > 90 && person->professionalism > 5) {
                        age_limit -= 5;
                    }
                    if (injury_days > 30) {
                        age_limit -= 2;
                    }
                }
                squad_bits = record->squad_status & 240;
                if (squad_bits == 16 && *(s8 *)&person->age < age_limit) {
                    if (reason != 2 && (random_below(person->professionalism) == 0 || random_below(person->loyalty) == 0 || random_below(5) == 0)) {
                        post_staff_complaint_news((void *)person, (void *)club);
                        record->add_complaint(0x4000, 0);
                        mood = record->mood;
                        mood_shift = mood - 5;
                        if (mood_shift > 100) {
                            record->mood = 100;
                        } else if (mood_shift < -100) {
                            record->mood = -100;
                        } else {
                            record->mood = mood - 5;
                        }
                        goto go_on_6;
                    }
                    if (random_below(5) == 0 && random_below(person->ambition) != 0) {
                        goto go_on_5;
                    }
                    goto go_on_6;
                }
                if (reason == 3 && squad_bits == 32 && club->reputation >= 0x1676) {
                    goto go_on_6;
                }
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&record->start_date, record->start_date_leap) >= person->ambition * 5 + 30) {
                    choice = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)record) - 1;
                    switch ((s32)choice) {
                    case 0:
                        if (random_below(person->professionalism) != 0 && random_below(person->loyalty) != 0 && random_below(3) != 0) {
                            goto go_on_6;
                        }
                        record->add_complaint(512, 0);
                        morale_d = record->mood;
                        dropped_f = morale_d - 10;
                        if (dropped_f > 100) {
                            record->mood = 100;
                        } else if (dropped_f < -100) {
                            record->mood = -100;
                        } else {
                            record->mood = morale_d - 10;
                        }
                        goto go_on_6;
                    case 1:
                        if (random_below(10) == 0) {
                            goto go_on_6;
                        }
                        break;
                    case 2:
                    case 3:
                        if (*(s8 *)&person->age < age_limit && random_below(5) != 0 && person->ambition > 10) {
                            if (random_below(person->professionalism) != 0) {
                                roll = random_below(person->loyalty);
                                goto go_on_4;
                            }
                            goto go_on_5;
                        }
                        goto go_on_6;
                    case 4:
                        if (person->ambition > 15 && random_below(3) != 0 && (random_below(person->professionalism) == 0 || random_below(person->loyalty) == 0)) {
                            goto go_on_5;
                        }
                        goto go_on_6;
                    default:
                        goto go_on_6;
                    }
                } else {
                    goto go_on_5;
                }
            } else {
                goto go_on_6;
            }
        }
        if (random_below(person->professionalism) != 0) {
            roll = random_below(person->loyalty);
        } else {
            goto go_on_5;
        }
    go_on_4:;
        if (roll != 0) {
            goto go_on_6;
        }
    go_on_5:;
        record->add_complaint(512, 0);
    }
go_on_6:;
    ((Bits4_4 *)&record->squad_status)->field = reason;
go_on_7:;
    if (clear_flag != 0 && is_professional == 0) {
        record->flags = record->flags & 251;
    }
    this->player_search->withdraw_person_interest(person, 0);
    this->player_search->alert_clubs_to_player(person, 0);
}

// fn_008ce920 exact
struct F8 { s16 f : 1; s16 rest : 7; };

void TransferManager::record_nation_game(Person *person, s16 team_games)
{
    s16 new_games = team_games - this->person_flags[person->id].nation_games_seen_count;
    if (new_games > 0) {
        s32 shifts = new_games;
        do {
            this->person_flags[person->id].nation_game_history <<= 1;
            ((F8 *)&this->person_flags[person->id].nation_game_history)->f = 0;
            shifts--;
        } while (shifts != 0);
    }
    ((F8 *)&this->person_flags[person->id].nation_game_history)->f = 1;
    this->person_flags[person->id].nation_games_seen_count = team_games;
}

// fn_008ce990 plays
void before() {}

u32 TransferManager::can_person_be_approached(Person *person, Club *club, s32 out_reason, s32 ignore_exchange)
{
    s32 result;
    Nation *other_nation;
    Nation *home_nation;
    s32 club_id;
    Nation *club_nation;
    Competition *division;
    s8 *offer;
    s32 slot;
    s32 offer_index;
    s32 offer_entry;
    s8 stage;
    s32 entry;
    LinkedList *list;
    Person *exchange_count;
    s32 person_id;
    Nation *nation;
    Club *own_club;
    {
        List offer_list;
        nation = person->nation;
        if (nation != 0 && nation->id == SAUDI_ARABIA) {
            own_club = person->club;
            if ((own_club == 0 || own_club->nation == nation) && club != 0 && club->nation != nation) {
                if (out_reason != 0) {
                    *(s16 *)out_reason = 39;
                }
                result = 0;
                return result;
            }
        }
        person_id = person->id;
        if ((s8)(this->person_flags[person_id].transfer_flags & 64) != 0) {
            if (contract_manager_2->find_agreed_offer((char *)person_id) == 0) {
                this->person_flags[person->id].transfer_flags = this->person_flags[person->id].transfer_flags & 191;
            } else {
                if (out_reason != 0) {
                    *(s16 *)out_reason = 33;
                }
                result = 0;
                return result;
            }
        }
        if (ignore_exchange == 0) {
            exchange_count = (Person *)find_club_exchange_offers(person, 0);
            if (exchange_count != 0 || find_offers_swapping_player(person, (PersonContract *)exchange_count) != 0) {
                if (out_reason != 0) {
                    *(s16 *)out_reason = 7;
                }
                result = 0;
                return result;
            }
        }
        list = (LinkedList *)&this->listed_players;
        list->current_node = this->first_listed_player;
        entry = list->next_item();
        if (entry != 0) {
            do {
                if (person->id == *(s32 *)entry) {
                    if (out_reason != 0) {
                        *(s16 *)out_reason = 1;
                    }
                    result = 0;
                    return result;
                }
                entry = list->next_item();
            } while (entry != 0);
        }
        if (is_person_wanted(person, 0) != 0) {
            find_offers_for_player(person, (LinkedList *)&offer_list, 0);
            *(s32 *)((u8 *)&offer_list + 10) = *(s32 *)((u8 *)&offer_list + 2);
            offer_entry = ((LinkedList *)&offer_list)->next_item();
            if (offer_entry != 0) {
                while (1) {
                    offer_index = *(s32 *)offer_entry;
                    if (offer_index < this->offer_total) {
                        slot = (s32)this->offer_records + offer_index * 4;
                    } else {
                        slot = (s32)this->offer_records;
                    }
                    offer = (s8 *)*(s32 *)slot;
                    stage = offer[44];
                    if (stage != 10 && stage != 11 && stage != 12 && stage != 13 && stage != 14) {
                        if (stage != 19) {
                            offer_entry = ((LinkedList *)&offer_list)->next_item();
                            if (offer_entry == 0) {
                                break;
                            }
                        } else {
                            if (out_reason != 0) {
                                *(s16 *)out_reason = 32;
                            }
                            result = 0;
                            return result;
                        }
                    } else {
                        offer[45] = 1;
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 18;
                        }
                        result = 0;
                        return result;
                    }
                }
            }
        }
        if (club != 0 && person != 0 && person->player != 0) {
            if (is_special_english_club(club) != 0) {
                if (is_foreign_player(person, &nations[PAYS_BASQUE], 1) != 0) {
                    if (out_reason != 0) {
                        *(s16 *)out_reason = 25;
                    }
                    result = 0;
                    return result;
                }
            } else {
                club_nation = club->nation;
                if (club_nation != 0 && club_nation->id == TURKEY && ((division = club->division) == 0 || division->id != TURKISH_PREMIER_DIVISION)) {
                    if (is_foreign_player(person, club_nation, 1) != 0) {
                        if (out_reason != 0) {
                            *(s16 *)out_reason = 40;
                        }
                        result = 0;
                        return result;
                    }
                } else {
                    club_id = club->id;
                    if (club_id == REAL_SOCIEDAD_C_F || club_id == REAL_SOCIEDAD_C_F_B) {
                        home_nation = person->nation;
                        if (home_nation == 0 || home_nation->id == SPAIN) {
                            other_nation = person->second_nation;
                            if (other_nation == 0 || other_nation->id != PAYS_BASQUE) {
                                if (out_reason != 0) {
                                    *(s16 *)out_reason = 26;
                                }
                                result = 0;
                                return result;
                            }
                        }
                    }
                }
            }
        }
        if (out_reason != 0) {
            *(s16 *)out_reason = 0;
        }
    }
    result = 1;
    return result;
}

// fn_008ced40 plays alone
#include "game.h"
struct T {
    u32 is_transfer_window_open(u32, u32, u32, u32, u32, u32);  // fn_008ced40
};
SLOT(4, V10_0, s32, (s32, s32, s32, s32, s32));

u32 T::is_transfer_window_open(u32 club, u32 date, u32 person, u32 value, u32 value_2, u32 value_3)
{
    Person *answer;
    s32 out_reason;
    s32 reason_out;
    s32 second_answer;
    Nation *old_nation;
    s32 date_args;
    s32 rules;
    s32 *rules_slot;
    s32 extra;
    Club *team;
    s16 reason;
    s8 i;
    Nation *nation;
    team = (Club *)club;
    nation = team->nation;
    i = 0;
    rules_slot = (s32 *)((s32)this + 2220);
    while (i < 28) {
        if (*(s32 *)(*rules_slot + 10) == (s32)nation) {
            rules = *rules_slot;
            break;
        }
        i++;
        rules_slot++;
    }
    if (i >= 28) {
        rules = 0;
    }
    out_reason = *(s32 *)(&club + 5);
    if (out_reason != 0) {
        *(s16 *)out_reason = 0;
    }
    if (rules != 0) {
        date_args = *(s32 *)(&club + 2);
        answer = (Person *)((V10_0 *)rules)->call((s32)team, date_args, *(s32 *)(&club + 3), *(s32 *)(&club + 1), (u32)&club);
        if (out_reason != 0) {
            *(s16 *)out_reason = *(s16 *)&club;
        }
        if (answer == 0) {
            if (*(s32 *)(&club + 4) != 0) {
                if (is_managed_by_human(team, (s32)answer, 1, answer, (s32)answer) != 0) {
                    reason = *(s16 *)&club;
                    if (reason != 20 && reason != 21 && reason != 31 && reason != 17) {
                        if (out_reason != 0) {
                            *(s16 *)out_reason = reason;
                        }
                        return 0;
                    }
                    old_nation = (Nation *)*(s32 *)(date_args + 26);
                    extra = *(s32 *)(&club + 1);
                    *(s32 *)(date_args + 26) = (s32)team->nation;
                    second_answer = ((V10_0 *)rules)->call((s32)team, date_args, *(s32 *)(&club + 3), extra, (u32)&club);
                    *(s32 *)(date_args + 26) = (s32)old_nation;
                    if (second_answer == 0) {
                        reason_out = *(s32 *)(&club + 5);
                        if (reason_out != 0) {
                            *(s16 *)reason_out = *(s16 *)&club;
                        }
                        return 0;
                    }
                } else {
                    if (out_reason != 0) {
                        *(s16 *)out_reason = *(s16 *)&club;
                    }
                    return 0;
                }
            } else {
                return (u32)answer;
            }
        } else {
            return (u32)answer;
        }
    }
    return 1;
}

// fn_008cee70 exact
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
struct T {
    Words2 copy_date(s32);  // fn_00417c10
    Words2 add_days_to_date(s32);  // fn_0054c5b0
};

u16 TransferManager::get_offer_completion_date(TransferOffer *offer, ClubRecords2 *out_date)
{
    char unused[256];
    char unused_2[256];
    Person *own_contract;
    Person *person;
    Club *club;
    Person *contract;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        club = &clubs[(s32)contract->first_name];
    } else {
        club = 0;
    }
    s8 timing = ((Bits0_4 *)&offer->completion_timing)->field;
    if (timing == 0) {
        {
            out_date->copy_date(&game_date);
        }
        return 0;
    }
    if (timing == 5) {
        get_transfer_window_dates(out_date, 0);
        return 0;
    }
    if (timing != 1 && timing != 4) {
        if (timing == 2) {
            if (club == 0) {
                REPORT_ERROR(transfer_manager_source, 0x31da);
                return 0;
            }
            if (get_club_season_dates(club, 0, out_date) != 0) {
                {
                    {
                        out_date->copy_date((Date *)((u32)&((T *)out_date)->add_days_to_date(7)));
                    }
                }
                return 0;
            }
            {
                out_date->copy_date(&game_date);
            }
            return 0;
        }
        if (timing == 3) {
            own_contract = (Person *)contract_manager_2->find_contract(person);
            if (own_contract != 0) {
                {
                    {
                        Words2 when = ((T *)out_date)->copy_date((u32)&((T *)&own_contract->joined_nation.leap)->add_days_to_date(1));
                        when = *(Words2 *)&game_date;
                        if (date_later((u32)&when, (s32)out_date) != 0) {
                            out_date->copy_date(&game_date);
                            return 0;
                        }
                    }
                }
            } else {
                {
                    out_date->copy_date(&game_date);
                }
            }
        }
        return 0;
    }
    return find_next_window_date(offer, out_date);
}

// fn_008cf0e0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 persons[];
extern "C" u8 game_date[];
extern "C" s32 game_date_second_word;
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    Date add_days_to_date(s32);  // fn_0054c5b0
    u16 find_next_window_date(TransferOffer *, s32);  // fn_008cf0e0
    void get_transfer_window_dates(s32, s32);  // fn_008d0bb0
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32, s32); };

u16 T::find_next_window_date(TransferOffer *offer, s32 out_date)
{
    s32 self = (s32)this;
    u8 today_copy[8];
    s32 null_rules;
    s32 contract_club_address;
    s32 rule_reason;
    s32 reason;
    s32 seller_reason;
    s32 buyer_reason;
    s32 seller_rules;
    s32 rules_table_address;
    s32 buyer_rules_slot;
    s8 k;
    s32 seller_nation;
    s8 j;
    s32 buyer_rules;
    Club *buying_club;
    Club *selling_club;
    s32 buying_nation;
    Person *person;
    s32 window_rules;
    s32 window_rules_slot;
    s16 result;
    s8 i;
    s32 window_nation;
    s32 current_contract;
    s32 today_second_word;
    s32 own_contract;
    *&null_rules = 0;
    Date candidate_date;
    Date search_end_date = ((T *)(u32)game_date)->add_days_to_date(365);
    reason = 0;
    Date earliest_date;
    ((T *)out_date)->copy_date((u32)game_date);
    if (((Bits0_4 *)((s32)offer + 48))->field == 4) {
        own_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(*(s32 *)persons + (s32)offer->person_id * 110);
        if (own_contract != 0) {
            ((T *)(u32)(u8 *)&earliest_date)->copy_date(own_contract + 45);
            today_second_word = game_date_second_word;
            *(s32 *)&today_copy = *(s32 *)game_date;
            *(s32 *)((u8 *)&today_copy + 4) = today_second_word;
            if (date_later((u32)(u8 *)&today_copy, (u32)(u8 *)&earliest_date) != 0) {
                ((T *)(u32)(u8 *)&earliest_date)->copy_date((u32)game_date);
            }
        } else {
            ((T *)(u32)(u8 *)&earliest_date)->copy_date((u32)game_date);
        }
    } else {
        ((T *)(u32)(u8 *)&earliest_date)->copy_date((u32)game_date);
    }
    buying_club = (Club *)(*(s32 *)&clubs + (s32)offer->buying_club_id * 581);
    person = (Person *)(*(s32 *)persons + (s32)offer->person_id * 110);
    current_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract((s32)person);
    *(s32 *)&found_contract = current_contract;
    if (current_contract != 0 && ((Bits0_6 *)(current_contract + 53))->field != 5) {
        *&contract_club_address = *(s32 *)&clubs + (s32)((StaffContracts *)current_contract)->club_index * 581;
    } else {
        *&contract_club_address = 0;
    }
    if (((Bits0_4 *)((s32)offer + 48))->field == 5) {
        ((T *)self)->get_transfer_window_dates(out_date, 0);
        i = 0;
        window_rules_slot = self + 2220;
        window_nation = (s32)buying_club->nation;
        while (i < 28) {
            if (*(s32 *)(*(s32 *)window_rules_slot + 10) == window_nation) {
                window_rules = *(s32 *)window_rules_slot;
                if (window_rules != 0 && ((Vc_0 *)window_rules)->call((s32)offer, (s32)buying_club, out_date, (u32)&rule_reason) == 0) {
                    reason = *&rule_reason;
                    if ((s16)reason != 9) {
                        break;
                    }
                    reason = 0;
                    break;
                }
                break;
            }
            i++;
            window_rules_slot += 4;
        }
    } else {
        if ((s32)person->player == 0) {
            ((T *)out_date)->copy_date((u32)game_date);
            result = 0;
            return result;
        }
        rules_table_address = self + 2220;
        buying_nation = (s32)buying_club->nation;
        buyer_rules = 0;
        buyer_rules_slot = rules_table_address;
        for (j = 0; j < 28; j++, buyer_rules_slot += 4) {
            if (*(s32 *)(*(s32 *)buyer_rules_slot + 10) == buying_nation) {
                buyer_rules = *(s32 *)buyer_rules_slot;
                break;
            }
        }
        selling_club = (Club *)(*&contract_club_address);
        seller_rules = *&null_rules;
        if (selling_club != 0 && (s32)offer->exchange_list != 0) {
            seller_nation = (s32)selling_club->nation;
            for (k = 0; k < 28; k++, rules_table_address += 4) {
                if (*(s32 *)(*(s32 *)rules_table_address + 10) == seller_nation) {
                    seller_rules = *(s32 *)rules_table_address;
                    break;
                }
            }
        }
        ((T *)(u32)(u8 *)&candidate_date)->copy_date((u32)(u8 *)&earliest_date);
        for (; date_later((u32)(u8 *)&search_end_date, (u32)(u8 *)&candidate_date) != 0; ((T *)(u32)(u8 *)&candidate_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&candidate_date)->add_days_to_date(1)))) {
            if (buyer_rules != 0 && ((Vc_0 *)buyer_rules)->call((s32)offer, (s32)buying_club, (u32)(u8 *)&candidate_date, (u32)&rule_reason) == 0) {
                buyer_reason = *&rule_reason;
                if ((s16)buyer_reason != 9 && (s16)reason == 0) {
                    reason = buyer_reason;
                }
                if ((s16)reason != 20 && (s16)reason != 21 && (s16)reason != 31 && (s16)reason != 17) {
                    continue;
                }
            }
            if (seller_rules != 0 && ((Vc_0 *)seller_rules)->call((s32)offer, *&contract_club_address, (u32)(u8 *)&candidate_date, (u32)&rule_reason) == 0) {
                seller_reason = *&rule_reason;
                if ((s16)seller_reason != 9 && (s16)reason == 0) {
                    reason = seller_reason;
                }
                if ((s16)reason == 20 || (s16)reason == 21 || (s16)reason == 31 || (s16)reason == 17) {
                    ((T *)out_date)->copy_date((u32)(u8 *)&candidate_date);
                    result = 0;
                    return result;
                }
            } else {
                ((T *)out_date)->copy_date((u32)(u8 *)&candidate_date);
                result = 0;
                return result;
            }
        }
        result = reason;
        return result;
    }
    result = reason;
    return result;
}

// fn_008cf470 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 transfer_manager_source[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct D2 {
    s16 day, year;
    s32 leap;
    D2 add_days_to_date(s32);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    void find_next_club_window_date(s32, s32);  // fn_008cf470
    s32 is_window_open(s32, s32);  // fn_008e8e50
};

void T::find_next_club_window_date(s32 club, s32 window_date)
{
    TransferManager *self = (TransferManager *)((s32)this);
    s32 rules;
    s32 rule_slot;
    s8 i;
    s32 nation;
    Date date;
    Date limit_date = ((T *)(u32)game_date)->add_days_to_date(365);
    i = 0;
    nation = (s32)((Club *)club)->nation;
    rule_slot = (s32)self + 2220;
    while (i < 28) {
        if (*(s32 *)(*(s32 *)rule_slot + 10) == nation) {
            rules = *(s32 *)rule_slot;
            goto go_on;
        }
        i++;
        rule_slot += 4;
    }
    rules = 0;
go_on:;
    ((T *)(u32)(u8 *)&date)->copy_date((u32)game_date);
    while (date_later((u32)(u8 *)&limit_date, (u32)(u8 *)&date) != 0) {
        if (rules == 0 || ((T *)rules)->is_window_open((u32)(u8 *)&date, 0) != 0) {
            ((T *)window_date)->copy_date((u32)(u8 *)&date);
            return;
        }
        ;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&((D2 *)(u8 *)&date)->add_days_to_date(1));
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)transfer_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x32c6);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
    }
}

// fn_008cf5e0 plays alone
#include "game.h"
struct T {

};
SLOT(6, V18_0, s8, (s32, s32));

s8 TransferManager::check_signing_rules(Person *person, MatchFixture *offer)
{
    s32 whole_frame[2];
    TransferRules **rule_slot;
    MatchFixture *club_prefs;
    s32 i;
    s8 area_kind;
    TransferRules *rules;
    Nation *nation;
    Continent *continent;
    s32 is_national;
    club_prefs = offer;
    if (club_prefs != 0) {
        is_national = is_national_team(club_prefs->home_club);
        if (is_national == 0 && awol_manager->is_person_awol(person, is_national) != 0) {
            return 9;
        }
    }
    get_offer_rule_area(club_prefs, (u32)&offer, (u32)&whole_frame[1], (u32)whole_frame);
    area_kind = *(s8 *)&offer;
    if (area_kind != -1) {
        nation = (Nation *)whole_frame[1];
        rule_slot = (TransferRules **)((s32)this + 2220);
        continent = (Continent *)*whole_frame;
        i = 0;
        while (i < 28) {
            if (area_kind == 4) {
                break;
            }
            rules = *rule_slot;
            if (area_kind == 2) {
                if (rules->continent == (s32)continent) {
                    if (rules->area_kind == 2) {
                        return ((V18_0 *)(s32)*rule_slot)->call((s32)person, (s32)club_prefs);
                    }
                }
            } else if (rules->nation == nation && rules->area_kind == area_kind) {
                return ((V18_0 *)(s32)*rule_slot)->call((s32)person, (s32)club_prefs);
            }
            i++;
            rule_slot++;
        }
        return 0;
    }
    return 0;
}

// fn_008cf6b0 plays alone
#include "game.h"
struct T {
    s32 get_offer_rule_area(s32, s32, s32, s32);  // fn_008d2fa0
};
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(7, V1c_0, void, (s32, s32));

u32 TransferManager::get_squad_rules(MatchFixture *match, PersonName *out_rules, u32 first_only)
{
    Nation *rule_nation;
    s32 only_first;
    s32 offer_rule_area;
    PersonName *rules;
    s8 name;
    s8 name_2;
    s8 foreign_limit;
    s8 under_limit;
    TransferRules **rule_slot;
    MatchFixture *prefs;
    s32 i;
    s8 area_kind;
    TransferRules *rule;
    rules = out_rules;
    prefs = match;
    memset((s32 *)rules, -1, 42);
    if (prefs != 0) {
        offer_rule_area = ((T *)this)->get_offer_rule_area((s32)prefs, (u32)&out_rules, (u32)&rule_nation, (u32)&match);
        area_kind = *(s8 *)&out_rules;
        if (area_kind != -1) {
            i = 0;
            rule_slot = (TransferRules **)((s32)this + 2220);
            while (i < 28) {
                if (area_kind != 4) {
                    rule = *rule_slot;
                    if (area_kind == 2) {
                        if (rule->continent == (s32)match) {
                            if (rule->area_kind == 2) {
                                ((V1c_0 *)(s32)*rule_slot)->call((s32)prefs, (s32)rules);
                                break;
                            }
                        }
                    } else if (rule->nation == rule_nation && rule->area_kind == area_kind) {
                        ((V1c_0 *)(s32)*rule_slot)->call((s32)prefs, (s32)rules);
                        break;
                    }
                }
                i++;
                rule_slot++;
            }
            only_first = *(s32 *)((u32 *)&out_rules + 1);
            if (only_first != 0) {
                under_limit = rules->name[5];
                if (under_limit == -1) {
                    under_limit = rules->name[3];
                    if (under_limit == -1) {
                        foreign_limit = rules->name[2];
                        if (foreign_limit == -1) {
                            foreign_limit = rules->name[0];
                            if (foreign_limit == -1) {
                                name_2 = rules->name[22];
                                if (name_2 != -1) {
                                    name = rules->name[23];
                                    memset((s32 *)rules, -1, 42);
                                    rules->name[22] = name_2;
                                    rules->name[23] = name;
                                    return -1;
                                }
                                memset((s32 *)rules, -1, 42);
                                return -1;
                            }
                        }
                        memset((s32 *)rules, -1, 42);
                        rules->name[2] = foreign_limit;
                        return -1;
                    }
                }
                memset((s32 *)rules, -1, 42);
                rules->name[5] = under_limit;
                return -1;
            }
            return only_first;
        }
        return offer_rule_area;
    }
    return -1;
}

// fn_008cf7e0 plays
void TransferManager::get_player_limit_rule(MatchFixture *match, PlayerLimitRule *rule)
{
    char rules[44];
    *(s32 *)rule = 0;
    *(s16 *)((s32)rule + 4) = 0;
    get_squad_rules(match, (PersonName *)rules, 1);
    s8 primary_limit = rules[5];
    if (primary_limit != -1) {
        rule->rule_type = 1;
        rule->max_players = primary_limit;
        return;
    }
    s8 rule_2 = rules[3];
    if (rule_2 != -1) {
        rule->rule_type = 1;
        rule->max_players = rule_2;
        return;
    }
    s8 rule_3 = rules[2];
    if (rule_3 != -1) {
        rule->rule_type = 2;
        rule->max_players = rule_3;
        return;
    }
    s8 rule_4 = rules[0];
    if (rule_4 != -1) {
        rule->rule_type = 2;
        rule->max_players = rule_4;
        return;
    }
    s8 rule_5 = rules[22];
    if (rule_5 != -1) {
        rule->field_1 = rule_5;
        s8 rule_6 = rules[23];
        rule->rule_type = 3;
        rule->max_players = rule_6;
    }
}

// fn_008cf880 exact alone
#include "match.h"

extern "C" u8 squad_rule_text_no_overage[];  // g_00a8ed48
extern "C" u8 squad_rule_text_one_overage[];  // g_00a8ed70
extern "C" u8 squad_rule_text_overage_limit[];  // g_00a8ed8c
extern "C" u8 squad_rule_text_overage_player[];  // g_00a8edbc
extern "C" u8 squad_rule_text_overage_players[];  // g_00a8ee08
extern "C" u8 squad_rule_text_foreign_none_allowed[];  // g_00a8ee68
extern "C" u8 squad_rule_text_foreigners_one_allowed[];  // g_00a8eebc
extern "C" u8 squad_rule_text_foreigners_none_allowed[];  // g_00a8ef28
extern "C" u8 squad_rule_text_foreigners_over_one[];  // g_00a8ef90
extern "C" u8 squad_rule_text_foreigners_over_limit[];  // g_00a8effc
extern "C" u8 squad_rule_text_non_eu_none_allowed[];  // g_00a8f07c
extern "C" u8 squad_rule_text_non_eus_one_allowed[];  // g_00a8f0cc
extern "C" u8 squad_rule_text_non_eus_none_allowed[];  // g_00a8f134
extern "C" u8 squad_rule_text_non_eus_over_one[];  // g_00a8f19c
extern "C" u8 squad_rule_text_non_eus_over_limit[];  // g_00a8f208
extern "C" u8 tactics_manager[];  // g_00de1d08
struct Man;
struct Nation;
s32 is_eu_person(Man *, Nation *);  // fn_0053d740
s32 is_foreign_player(Man *, Nation *, s32);  // fn_0053d980
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" u32 strlen(s8 *);
#pragma pack(push, 1)
struct Club {
    u8 pad00[83];
    Nation *nation;
};
struct Match {
    u8 pad00[28];
    Club *home;
    Club *away;
    u8 pad24[28];
    s8 home_flag;
    s8 away_flag;
    u8 pad42[11];
    u8 subs : 4;
    u8 rest : 4;
    s8 squad() { return subs + 11; }
};
struct Man {
    u8 pad00[24];
    s8 age;
};
struct Rule {
    s8 kind;
    s8 age;
    s8 first;
    s8 bench;
    s8 total;
    s8 max;
    void add(s8 i) {
        if (i < 11)
            first++;
        else
            bench++;
        total++;
    }
};
#pragma pack(pop)
struct T {
    Man *get_selected_player(Club *, s8, s32);  // fn_008968f0
    void get_player_limit_rule(Match *, Rule *);  // fn_008cf7e0
    s32 check_selection_player_limits(Club *club, Match *match, s8 *text, Man **men, u32 a5, Rule *out);  // fn_008cf880
};

s32 T::check_selection_player_limits(Club *club, Match *match, s8 *text, Man **men, u32 value, Rule *out)  // fn_008cf880
{
    s32 flag = 0;
    Rule rule;
    get_player_limit_rule(match, &rule);
    if (rule.kind == 0)
    return 0;
    if ((club == match->home && match->home_flag == 0) || (club == match->away && match->away_flag == 0))
    flag = 1;
    for (s8 i = 0; i < match->squad(); i++) {
        Man *man;
        if (men == 0) {
            man = ((T *)*(s32 *)tactics_manager)->get_selected_player(club, i, flag);
            if (man == 0)
            continue;
        } else {
            man = men[i];
            if (man == 0)
            continue;
        }
        if (rule.kind == 2) {
            if (is_foreign_player(man, club->nation, 1) != 0)
            rule.add(i);
        } else if (rule.kind == 1) {
            if (is_foreign_player(man, club->nation, 1) != 0 && is_eu_person(man, club->nation) == 0)
            rule.add(i);
        } else if (rule.kind == 3) {
            if (man->age > rule.age)
            rule.add(i);
        }
    }
    if (out != 0)
    *out = rule;
    if (rule.kind == 1) {
        if (rule.total > rule.max) {
            if (text != 0) {
                if (rule.total > 1) {
                    if (rule.max > 1)
                    format_text((u32)text, (u32)squad_rule_text_non_eus_over_limit, rule.total, rule.max);
                    else if (rule.max == 1)
                    format_text((u32)text, (u32)squad_rule_text_non_eus_over_one, rule.total);
                    else
                    format_text((u32)text, (u32)squad_rule_text_non_eus_none_allowed, rule.total);
                } else {
                    if (rule.max == 1)
                    format_text((u32)text, (u32)squad_rule_text_non_eus_one_allowed, rule.total);
                    else if (rule.max == 0)
                    format_text((u32)text, (u32)squad_rule_text_non_eu_none_allowed);
                }
            }
            return 1;
        }
    } else if (rule.kind == 2) {
        if (rule.total > rule.max) {
            if (text != 0) {
                if (rule.total > 1) {
                    if (rule.max > 1)
                    format_text((u32)text, (u32)squad_rule_text_foreigners_over_limit, rule.total, rule.max);
                    else if (rule.max == 1)
                    format_text((u32)text, (u32)squad_rule_text_foreigners_over_one, rule.total);
                    else
                    format_text((u32)text, (u32)squad_rule_text_foreigners_none_allowed, rule.total);
                } else {
                    if (rule.max == 1)
                    format_text((u32)text, (u32)squad_rule_text_foreigners_one_allowed, rule.total);
                    else if (rule.max == 0)
                    format_text((u32)text, (u32)squad_rule_text_foreign_none_allowed);
                }
            }
            return 1;
        }
    } else if (rule.kind == 3) {
        if (rule.total > rule.max) {
            if (text != 0) {
                if (rule.total > 1)
                format_text((u32)text, (u32)squad_rule_text_overage_players, rule.total, rule.age);
                else
                format_text((u32)text, (u32)squad_rule_text_overage_player, rule.age);
                if (rule.max > 1)
                format_text(strlen(text) + (u32)text, (u32)squad_rule_text_overage_limit, rule.max);
                else if (rule.max == 1)
                format_text(strlen(text) + (u32)text, (u32)squad_rule_text_one_overage);
                else
                format_text(strlen(text) + (u32)text, (u32)squad_rule_text_no_overage);
            }
            return 1;
        }
    }
    return 0;
}

// fn_008cfc90 plays alone
#include "game.h"
struct T {
    s32 must_club_accept_offer(s32, s32, s32);  // fn_008cd240
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
SLOT(3, Vc_0, s32, (s32, s32, s32, s32));
#pragma optimize("p", on)
void before() {}

u8 TransferManager::check_offer_progress(TransferOffer *offer, Club *deciding_club, s32 reason_out, s32 skip_form_checks)
{
    char frame__4[8];
    s32 progress_rule;
    s32 *rules_slot;
    s8 progress_result;
    s8 rule_index;
    Nation *deciding_nation;
    Club *other_club;
    Club *club;
    s32 offer_total_value;
    u32 funds_with_incoming_fees;
    u32 new_funds_total;
    s32 other_offer_fee;
    TransferOffer *offer_from_club;
    s32 offer_value_high_word;
    s32 funds_high_word;
    s32 next_entry;
    s32 v17;
    s64 transfer_funds;
    Person *person;
    Club *today_first_word;
    u16 completion_year;
    u16 today_year;
    s16 offer_completion_date;
    Date completion_date;
    club = &clubs[(s32)offer->buying_club_id];
    person = &persons[(s32)offer->person_id];
    other_club = club_unless_5(person);
    if (((Bits0_4 *)&offer->completion_timing)->field != 0 && offer->status != 19) {
        offer_completion_date = get_offer_completion_date(offer, (ClubRecords2 *)&completion_date);
        if (reason_out != 0) {
            *(s16 *)reason_out = offer_completion_date;
        }
        if (offer_completion_date == 0) {
            today_first_word = (Club *)*(s32 *)&game_date;
            completion_year = *(u16 *)&completion_date.year;
            *(s64 *)&frame__4 = *(s64 *)&game_date;
            today_year = *(u16 *)((u8 *)&frame__4 + 2);
            if (today_year < completion_year || today_year <= completion_year && (s16)(s32)today_first_word < completion_date.day) {
                progress_result = 0;
                return progress_result;
            }
        } else {
            progress_result = 2;
            return progress_result;
        }
    }
    if (skip_form_checks == 0 && person->player != 0 && is_player_job(offer->job) != 0) {
        if (deciding_club == other_club && offer->is_free_signing == 0 && ((T *)this)->must_club_accept_offer((s32)offer, 0, 0) == 0) {
            if (is_move_form_blocked(offer, club, other_club, person, deciding_club, reason_out) != 0) {
                progress_result = 2;
                return progress_result;
            }
        } else if (deciding_club == club) {
            if (is_move_form_blocked(offer, club, other_club, person, deciding_club, reason_out) != 0) {
                progress_result = 2;
                return progress_result;
            }
        }
    }
    transfer_funds = ((Finance3 *)finance_manager->get_club_finances(club))->get_transfer_funds(person, 0, 0, 0, 0);
    v17 = (s32)transfer_funds;
    if (transfer_funds < 0) {
        v17 = 0;
        *(s32 *)((u8 *)&frame__4 + 4) = 0;
    }
    {
        {
            Money o_frame_0(v17);
            funds_with_incoming_fees = ((Cash *)(u8 *)&o_frame_0)->step_amount_up(4);
        }
        *(s64 *)&frame__4 = (s32)funds_with_incoming_fees;
        offer_total_value = ((TransferOffer2 *)offer)->get_total_value(0, 1, 1, 0);
        if (deciding_club == club) {
            if ((double)*(s64 *)&frame__4 * 1.1 < (double)offer_total_value) {
                if (reason_out != 0) {
                    *(s16 *)reason_out = 3;
                }
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    {
                        List club_entries;
                        funds_high_word = *(s32 *)((u8 *)&frame__4 + 4);
                        this->player_search->collect_club_entries(club, (LinkedList *)&club_entries);
                        *(s32 *)((u8 *)&club_entries + 10) = *(s32 *)((u8 *)&club_entries + 2);
                        next_entry = ((LinkedList *)&club_entries)->next_item();
                        if (next_entry != 0) {
                            do {
                                offer_from_club = find_offer_from_club(&persons[*(s32 *)next_entry], club, 0);
                                if (offer_from_club != 0) {
                                    other_offer_fee = (s32)offer_from_club->fee;
                                    new_funds_total = funds_with_incoming_fees + other_offer_fee;
                                    funds_high_word = funds_high_word + (other_offer_fee >> 31) + (new_funds_total < funds_with_incoming_fees);
                                    funds_with_incoming_fees = new_funds_total;
                                }
                                next_entry = ((LinkedList *)&club_entries)->next_item();
                            } while (next_entry != 0);
                        }
                        offer_value_high_word = offer_total_value >> 31;
                        if (funds_high_word >= offer_value_high_word && (funds_high_word > offer_value_high_word || funds_with_incoming_fees > (u32)offer_total_value)) {
                            progress_result = 1;
                            return progress_result;
                        }
                    }
                    progress_result = 2;
                    return progress_result;
                }
                progress_result = 1;
                return progress_result;
            }
            if (has_room_for_staff(club, offer, skip_form_checks, reason_out) == 0) {
                progress_result = 1;
                return progress_result;
            }
        }
        if (other_club != deciding_club || has_room_for_staff(other_club, offer, skip_form_checks, reason_out) != 0) {
            if (reason_out != 0) {
                *(s16 *)reason_out = 0;
            }
            if (offer->exchange_list == 0 && is_player_job(offer->job) == 0) {
                progress_result = 0;
                return progress_result;
            }
            rule_index = 0;
            rules_slot = (s32 *)((s32)this + 2220);
            deciding_nation = deciding_club->nation;
            while (rule_index < 28) {
                if (*(s32 *)(*rules_slot + 10) == (s32)deciding_nation) {
                    progress_rule = *rules_slot;
                    if (progress_rule != 0 && ((Vc_0 *)progress_rule)->call((s32)offer, (s32)deciding_club, (u32)&game_date, reason_out) == 0 && (*(s16 *)reason_out != 9 || ((Bits0_4 *)&offer->completion_timing)->field != 5)) {
                        progress_result = 2;
                        return progress_result;
                    }
                    break;
                }
                rule_index++;
                rules_slot++;
            }
            progress_result = 0;
            return progress_result;
        }
        ;
        progress_result = 1;
        return progress_result;
        progress_result = 2;
        return progress_result;
    }
}

// fn_008d0040 plays
struct T {
    s32 day_of_month();  // fn_0054cf70
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
SLOT(8, V20_0, s32, (s32, s32, s32, s32));
SLOT(9, V24_1, s32, (s32, s32, s32, s32, s32));
#pragma pack(1)
void before() {}

u32 TransferManager::can_loan_player(Club *club, Person *person, char *message)
{
    struct Frame {
        char text[10];
        s16 refusal_reason;
        u8 unused[8];
        s32 last_year;
        s32 last_month;
        s32 values[2];
        s32 first_month;
        s32 first_year;
        u8 unused_2[8];
        char nation_adjective[100];
        char person_name[300];
        u8 unused_3[12];
    } frame;
    s32 result;
    s32 owner_nation_rules;
    s32 *owner_rule_cursor;
    s16 candidate_year;
    s32 start_year;
    s32 loan_day;
    s8 candidate_month;
    s32 start_month;
    Club *parent_club;
    s32 club_nation_rules;
    s32 *club_rule_cursor;
    s8 owner_rule_index;
    s32 owner_nation_address;
    s8 club_rule_index;
    Nation *nation;
    s32 adjective_pointer;
    s32 short_name_gender;
    s16 reason;
    Club *other_club;
    s32 agreed_offer;
    TransferManager *transfer_manager;
    s32 person_id;
    s32 owner;
    ContractManager *contracts;
    contracts = contract_manager_2;
    *(s32 *)&frame.text[4] = (s32)this;
    owner = (s32)club_unless_5(person);
    *(s32 *)frame.text = owner;
    Date date;
    frame.values[0] = ((T *)&game_date)->day_of_month();
    if (owner == 0) {
        result = 0;
    } else if (contract_manager_2->find_second_contract(person) != 0) {
        result = 0;
    } else {
        if (person->club_job != 11) {
            if (message != 0) {
                format_person_name(person, frame.person_name, 300, 1);
                format_text(text_buffer, transfer_manager_can_loan_player_text_1, frame.person_name);
                result = 0;
                return result;
            }
        } else if (can_person_be_approached(person, club, (u32)&frame.refusal_reason, 0) == 0) {
            if (message != 0) {
                format_person_name(person, frame.person_name, 300, 1);
                reason = frame.refusal_reason;
                if (reason == 33) {
                    transfer_manager = all_transfers;
                    person_id = person->id;
                    if ((s8)(transfer_manager->person_flags[person_id].transfer_flags & 64) != 0) {
                        agreed_offer = (s32)contract_manager_2->find_agreed_offer((char *)person_id);
                        if (agreed_offer != 0) {
                            if ((u32)frame.text != 0) {
                                other_club = &clubs[*(s32 *)(agreed_offer + 4)];
                            } else {
                                other_club = (Club *)*(s32 *)frame.text;
                            }
                        } else {
                            transfer_manager->person_flags[person->id].transfer_flags = transfer_manager->person_flags[person->id].transfer_flags & 191;
                            other_club = (Club *)*(s32 *)frame.text;
                        }
                    } else {
                        other_club = (Club *)*(s32 *)frame.text;
                    }
                    format_text(text_buffer, transfer_manager_can_loan_player_text_2, other_club->short_name_gender, other_club->short_name_gender, frame.person_name, other_club->short_name);
                    result = 0;
                    return result;
                }
                if (reason == 39) {
                    format_text(message, transfer_manager_can_loan_player_text_3);
                    result = 0;
                    return result;
                }
                if (reason == 7) {
                    format_text(message, transfer_manager_can_loan_player_text_4, frame.person_name);
                    result = 0;
                    return result;
                }
                if (reason == 1) {
                    format_text(message, transfer_manager_can_loan_player_text_5, frame.person_name);
                    result = 0;
                    return result;
                }
                if (reason != 18 && reason != 19) {
                    if (reason == 25) {
                        get_nation_adjective(&nations[PAYS_BASQUE], frame.nation_adjective, 100, 13);
                        short_name_gender = club->short_name_gender;
                        adjective_pointer = (u32)frame.nation_adjective;
                    } else if (reason == 40) {
                        get_nation_adjective(club->nation, frame.nation_adjective, 100, 13);
                        short_name_gender = club->short_name_gender;
                        adjective_pointer = (u32)frame.nation_adjective;
                    } else if (reason == 26) {
                        get_nation_adjective(&nations[SPAIN], frame.nation_adjective, 100, 13);
                        short_name_gender = club->short_name_gender;
                        adjective_pointer = (u32)frame.nation_adjective;
                    } else {
                        result = 0;
                        return result;
                    }
                    format_text(text_buffer, transfer_manager_can_loan_player_text_6, short_name_gender, short_name_gender, 100, 100, club->short_name, adjective_pointer);
                    result = 0;
                    return result;
                }
                format_text(text_buffer, transfer_manager_can_loan_player_text_7, frame.person_name);
            }
        } else {
            nation = club->nation;
            club_rule_index = 0;
            owner_rule_cursor = (s32 *)((s32)this + 2220);
            club_rule_cursor = owner_rule_cursor;
            while (club_rule_index < 28) {
                if (*(s32 *)(*club_rule_cursor + 10) == (s32)nation) {
                    club_nation_rules = *club_rule_cursor;
                    if (club_nation_rules != 0) {
                        result = ((V20_0 *)club_nation_rules)->call((s32)club, (s32)person, (s32)message, 0);
                        if (result == 0) {
                            return result;
                        }
                        break;
                    }
                    break;
                }
                club_rule_index++;
                club_rule_cursor++;
            }
            owner_nation_address = *(s32 *)(*(s32 *)frame.text + 83);
            owner_rule_index = 0;
            while (owner_rule_index < 28) {
                if (*(s32 *)(*owner_rule_cursor + 10) == owner_nation_address) {
                    owner_nation_rules = *owner_rule_cursor;
                    if (owner_nation_rules != 0) {
                        parent_club = club_of(person);
                        ((TransferManager *)*(s32 *)&frame.text[4])->get_loan_period(club, parent_club, person, (u32)&frame.first_month, (u32)&frame.first_year, (u32)&frame.last_month, (u32)&frame.last_year);
                        start_month = frame.first_month;
                        start_year = frame.first_year;
                        candidate_year = start_year;
                        if ((s8)start_month == *(s8 *)&frame.last_month && (s16)start_year == *(s16 *)&frame.last_year) {
                            break;
                        }
                        loan_day = frame.values[0];
                        frame.text[4] = start_month;
                        date.set_day_month_year(loan_day, start_month, start_year, -1);
                        if (((V24_1 *)owner_nation_rules)->call(*(s32 *)frame.text, (s32)person, 0, (u32)&date, 1) == 0) {
                            do {
                                candidate_month = frame.text[4] += 1;
                                if (candidate_month > 11) {
                                    frame.text[4] = 0;
                                    candidate_year++;
                                }
                                *(Words2 *)(s32)frame.values = *(Words2 *)(u32)&Date(loan_day, frame.last_month, frame.last_year, -1);
                                if (date_later((u32)frame.values, (u32)&date) == 0) {
                                    if (message != 0) {
                                        format_text(message, transfer_manager_can_loan_player_text_8);
                                    }
                                    result = 0;
                                    return result;
                                }
                                date.set_day_month_year(loan_day, *(s32 *)&frame.text[4], candidate_year, -1);
                            } while (((V24_1 *)owner_nation_rules)->call(*(s32 *)frame.text, (s32)person, 0, (u32)&date, 1) == 0);
                            break;
                        }
                        break;
                    }
                    break;
                }
                owner_rule_index++;
                owner_rule_cursor++;
            }
            result = 1;
            return result;
        }
        result = 0;
    }
    return result;
}

// fn_008d0530 exact
SLOT(9, V24_0, s32, (s32, s32, s32, s32, s32));

u32 TransferManager::check_nation_signing_rules(Club *club, Person *person, char *message, Date *date, s32 flag)
{
    s32 *rule_slot;
    Nation *nation;
    Club *old_club;
    old_club = person->club;
    if (old_club != 0) {
        nation = club->nation;
        if (nation == old_club->nation) {
            s32 i = 0;
            rule_slot = (s32 *)((s32)this + 2220);
            while (1) {
                if (*(s32 *)(*rule_slot + 10) != (s32)nation) {
                    i++;
                    rule_slot++;
                    if (i >= 28) {
                        break;
                    }
                } else {
                    return ((V24_0 *)*rule_slot)->call((s32)club, (s32)person, (s32)message, (s32)date, flag);
                }
            }
        }
    }
    return 1;
}

// fn_008d0590 exact alone
#include "match.h"
struct Date {
    s16 day;
    u16 year;
    s32 leap;
    Date();
    Date(s16 day, s8 month, s16 year, s16 weekday);
};
struct DateWords { u32 at[2]; };
inline s32 operator>(const Date &x, const Date &b)
{
    DateWords words = *(const DateWords *)&x;
    Date &a = *(Date *)&words;
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}

struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 game_date[];
extern "C" u8 game_year[];
struct T {
    s32 find_contract(s32);
    s32 fn_00549f70(s16, s8, s16, s16);
    s32 fn_0054a110();
    s16 fn_0054cf70();
    void fn_008d0590(s32, s32, s32, s32, s32, s32, s32);
};
struct V28_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(s32, s32, s32, s32, s32, s32, s32); };

void T::fn_008d0590(s32 club, s32 other_club, s32 person, s32 start_month, s32 start_year, s32 end_month, s32 end_year)
{
    s32 self = (s32)this;
    u16 last_year;
    u16 first_year;
    s8 month_2;
    s32 contract;
    s16 this_year;
    s32 rules;
    s32 rule_slot;
    s32 default_rules_slot;
    s8 i;
    s32 nation;
    i = 0;
    default_rules_slot = self + 2220;
    nation = *(s32 *)(club + 83);
    rule_slot = default_rules_slot;
    rules = 0;
    while (i < 28) {
        if (*(s32 *)(*(s32 *)rule_slot + 10) == nation) {
            rules = *(s32 *)rule_slot;
            break;
        }
        i++;
        rule_slot += 4;
    }
    if (rules != 0) {
        ((V28_0 *)rules)->call(club, other_club, start_month, start_year, end_month, end_year, person);
    } else {
        ((V28_0 *)*(s32 *)default_rules_slot)->call(club, other_club, start_month, start_year, end_month, end_year, person);
    }
    this_year = ((T *)(u32)game_date)->fn_0054cf70();
    contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(person);
    if (contract != 0 && ((Bits0_6 *)(contract + 53))->field == 2) {
        if (*(Date *)game_date > *(Date *)(contract + 45)) {
            *(s16 *)end_year = Date().year;
            return;
        }
        if (*(u16 *)end_year > *(u16 *)game_year + 5) {
            *(s16 *)end_year = Date().year;
            return;
        }
        while (1) {
            {
                if (!(Date(this_year, *(s8 *)end_month, *(s16 *)end_year, -1) > *(Date *)(contract + 45))) {
                    break;
                }
                month_2 = *(s8 *)end_month -= 1;
                if (month_2 < 0) {
                    *(s16 *)end_year -= 1;
                    *(s8 *)end_month = 11;
                }
                first_year = *(u16 *)start_year;
                last_year = *(u16 *)end_year;
                if (first_year > last_year || first_year == last_year && *(s8 *)start_month > *(s8 *)end_month) {
                    *(s8 *)start_month = *(s8 *)end_month;
                    *(s16 *)start_year = *(s16 *)end_year;
                }
                if (*(u16 *)end_year < *(u16 *)game_year) {
                    *(s16 *)end_year = Date().year;
                    break;
                }
            }
        }
    } else {
        {
            *(s16 *)end_year = Date().year;
        }
    }
}

// fn_008d0780 exact
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
struct Bits0_6 {
    u8 field : 6;
};

u32 TransferManager::get_compensation_amount(Person *person, Club *club, s32 ignore_type)
{
    ContractManager *early_1;
    Person *staff_contract;
    Person *contract;
    Club *old_club;
    Person *player_contract;
    Date date;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_manager_source, 0x372e);
    } else if (person->player == 0 && person->non_player != 0) {
        contract = (Person *)contract_manager_2->find_contract(person);
        if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field == 2) {
            s32 amount = ((DbFiles *)&contract->joined_nation.leap)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) * (s32)contract->common_name / 7;
            if (amount < 1000) {
                amount = 1000;
                return amount;
            }
            if (amount > 0xf4240) {
                amount = 0xf4240;
                return amount;
            }
            return amount;
        }
    } else if (fifa_transfer_rules_mode == 1 && ignore_type == 0) {
        staff_contract = (Person *)contract_manager_2->find_contract(person);
        if (staff_contract != 0 && ((Bits0_6 *)&staff_contract->nation_contract_expires.leap)->field == 2) {
            early_1 = contract_manager_2;
            { s32 t = ((DbFiles *)&staff_contract->joined_nation.leap)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) * (s32)staff_contract->common_name / 7;
                return (t + ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)&clubs[(s32)staff_contract->first_name], 1, -1, 0)) / 2; }
        }
    } else {
        player_contract = (Person *)contract_manager_2->find_contract(person);
        if (player_contract != 0) {
            s8 contract_type = ((Bits0_6 *)&player_contract->nation_contract_expires.leap)->field;
            if (contract_type != 5) {
                old_club = &clubs[(s32)player_contract->first_name];
                if (club->nation != 0 && old_club->nation != 0) {
                    if (contract_type == 2) {
                        ((ClubRecords2 *)&date)->copy_date((Date *)&player_contract->joined_nation.leap);
                    } else {
                        ((ClubRecords2 *)&date)->copy_date(&game_date);
                    }
                    s32 home_nation = SWEDEN;
                    if (old_club->nation->id == home_nation && club->nation->id == home_nation) {
                        return ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)old_club, 1, -1, 0) / 2;
                    }
                    if (get_age_on_date(person, (u32)&date) < 24 && is_british_isles_nation(club->nation) != 0 && is_british_isles_nation(old_club->nation) != 0) {
                        return ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)old_club, 1, -1, 0) / 2;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_008d0a70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

u32 TransferManager::get_contract_nation_status(Person *person)
{
    TransferManager *unused_this = this;
    char work__108[256];
    char work__8[256];
    Person *pointer;
    Club *club;
    Nation *nation;
    u32 result;
    Date o_work;
    if (person == 0) {
        split_path(transfer_manager_source, 0, 0, (char *)&work__108, (char *)&work__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__108, (u8 *)&work__8, 0x3798u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        result = 0;
        return result;
    }
    pointer = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)pointer;
    if (pointer != 0 && (*(u8 *)&pointer->nation_contract_expires.leap & 0x3fu) != 5u) {
        club = &clubs[(u32)pointer->first_name];
        if (club != 0) {
            nation = club->nation;
            if (nation != 0) {
                result = is_special_rules_nation(nation);
                return result;
            }
        }
    }
    result = 1;
    return result;
}

// fn_008d0bb0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
inline void *operator new(unsigned int, void *p) { return p; }

extern "C" u8 game_date[];
extern "C" s16 game_year;
struct T {
    Date copy_date(s32);  // fn_00417c10
    s16 get_transfer_window_dates(s32, s32);  // fn_008d0bb0
};

s16 T::get_transfer_window_dates(s32 start_date, s32 end_date)
{
    u8 frame[0x3c];
    Date *o_first = (Date *)(frame + 0);
    Date *o_early = (Date *)(frame + 8);
    Date *o_start = (Date *)(frame + 16);
    Date *o_late = (Date *)(frame + 24);
    Date *result = (Date *)(frame + 32);
    Date *other = (Date *)(frame + 40);
    s32 result_2;
    new (o_start) Date(1, 6, game_year, -1);
    new (o_first) Date(31, 6, game_year, -1);
    new (o_late) Date(15, 11, game_year, -1);
    new (o_early) Date(15, 0, game_year, -1);
    s16 today = *(s16 *)game_date;
    if (today >= o_start->day && today <= o_first->day) {
        result_2 = (s32)&(*result = ((T *)start_date)->copy_date((u32)game_date));
        if (end_date != 0) {
            result_2 = (s32)&(*result = ((T *)end_date)->copy_date((u32)o_first));
        }
    } else if (today >= o_late->day) {
        result_2 = (s32)&(*result = ((T *)start_date)->copy_date((u32)game_date));
        if (end_date != 0) {
            result_2 = (s32)&(*other = ((T *)end_date)->copy_date((u32)new (result) Date(15, 0, (s16)(game_year + 1), -1)));
        }
    } else if (today <= o_early->day) {
        result_2 = (s32)&(*other = ((T *)start_date)->copy_date((u32)game_date));
        if (end_date != 0) {
            result_2 = (s32)&(*other = ((T *)end_date)->copy_date((u32)o_early));
        }
    } else if (today < o_start->day) {
        result_2 = (s32)&(*other = ((T *)start_date)->copy_date((u32)o_start));
        if (end_date != 0) {
            result_2 = (s32)&(*other = ((T *)end_date)->copy_date((u32)o_first));
        }
    } else {
        result_2 = (s32)&(*other = ((T *)start_date)->copy_date((u32)o_late));
        if (end_date != 0) {
            result_2 = (s32)&(*result = ((T *)end_date)->copy_date((u32)new (other) Date(15, 0, (s16)(game_year + 1), -1)));
        }
    }
    return result_2;
}

// fn_008d0d90 exact
u32 __stdcall is_transfer_offer_over(ContractOffer *offer)  // fn_008d0d90
{
    s8 status;
    status = offer->status;
    if (status != 2 && status != 3 && status != 20 && status != 15 && status != 16 && status != 4) {
        return 0;
    }
    if (status == 15 && offer->field_2e < 3) {
        return 0;
    }
    return 1;
}

// fn_008d0dd0 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 TransferManager::find_person_club_entry(Person *person)
{
    u8 key[16];
    if ((s8)(this->person_flags[person->id].transfer_flags & 8) != 0) {
        if (club_of(person) != 0) {
            *(s32 *)&key[9] = person->id;
            Club *club = (Club *)(s32)club_of(person);
            *(s32 *)&key[1] = club->id;
            s32 found = here::search_sorted_array((u32)key, (s32)this->next_sale_clauses, this->next_sale_clause_count, 13, (u32)compare_value_then_nation_transfer_offer);
            if (found != 0) {
                return found;
            }
            this->person_flags[person->id].transfer_flags -= 8;
        }
    }
    return 0;
}

// fn_008d0ea0 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

s32 TransferManager::find_person_entry(Person *person)
{
    s32 key[4];
    s32 person_id = person->id;
    if ((s8)(this->person_flags[person_id].transfer_flags & 2) != 0) {
        key[0] = person_id;
        s32 found = here::search_sorted_array((u32)key, (s32)this->appearance_clauses, this->appearance_clause_count, 13, (u32)compare_person_ids);
        if (found != 0) {
            return found;
        }
        this->person_flags[person->id].transfer_flags -= 2;
    }
    return 0;
}

// fn_008d0f00 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

BonusClause *TransferManager::find_bonus_clause(Person *person)
{
    s32 key[4];
    s32 person_id = person->id;
    if ((s8)(this->person_flags[person_id].transfer_flags & 4) != 0) {
        key[0] = person_id;
        BonusClause *found = (BonusClause *)here::search_sorted_array((u32)key, (s32)this->bonus_clauses, this->bonus_clause_count, 13, (u32)compare_person_ids);
        if (found != 0) {
            return found;
        }
        this->person_flags[person->id].transfer_flags -= 4;
    }
    return 0;
}

// fn_008d0f60 plays
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};

u32 TransferManager::delete_offer(TransferOffer *offer)
{
    Person *offer_index;
    LinkedList *exchange_list;
    Club **item;
    LinkedList *list;
    char *record;
    s32 slot_index = offer->slot_index;
    if (slot_index != -1) {
        record = (char *)((s32 *)this->offers)[slot_index];
        if (record != 0) {
            ((T *)record)->destroy_transfer_offer();
            delete_object((s32)record);
        }
        ((s32 *)this->offers)[offer->slot_index] = 0;
        this->record_count--;
    }
    if (offer->loan_flag == 1) {
        list = this->rival_list;
        if (list != 0) {
            list->current_node = list->head_node;
            item = (Club **)this->rival_list->next_item();
            if (item != 0) {
                do {
                    if (item[1] == offer->buying_club_id && *item == offer->person_id) {
                        this->rival_list->remove_matching_item((char *)item);
                        break;
                    }
                    item = (Club **)this->rival_list->next_item();
                } while (item != 0);
            }
        }
    }
    exchange_list = offer->exchange_list;
    if (exchange_list != 0) {
        exchange_list->current_node = exchange_list->head_node;
        s32 item_id = offer->exchange_list->next_item();
        if (item_id != 0) {
            do {
                if (club_of(&persons[(s32)offer->person_id]) != 0) {
                    contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)item_id], offer->offer_id);
                }
                this->person_flags[*(s32 *)item_id].exchange_offer_count -= 1;
                item_id = offer->exchange_list->next_item();
            } while (item_id != 0);
        }
    }
    contract_manager_2->remove_offer(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id]);
    this->person_flags[(s32)offer->person_id].offer_count -= 1;
    offer_index = offer->offer_id;
    if ((s32)offer_index < (s32)this->first_free_offer) {
        this->first_free_offer = offer_index;
    }
    ((s32 *)this->offer_records)[(s32)offer->offer_id] = 0;
    if (offer != 0) {
        ((T *)offer)->destroy_transfer_offer();
        delete_object((s32)offer);
    }
    s32 result = this->offer_count -= 1;
    return result;
}

// fn_008d1130 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
#pragma pack(push, 1)
struct Offer {
    s32 at_0;
    u8 at_4[12];
    Date at_10;
    u8 at_18[2];
    s32 at_1a, at_1e;
    u8 at_22[7];
    Date at_29, at_31;
    s32 club;
    u8 at_3d;
    Date at_3e, at_46;
    u8 at_4e[19];
    s32 at_61, at_65, at_69;
};
#pragma pack(pop)
void before() {}
/* What 005407e0 judges: 0x6d bytes with five dates inside. */

s8 TransferManager::collect_interested_clubs(TransferOffer *transfer_offer, s32 mask, s32 out_clubs, s8 max_clubs)
{
    s32 linked_out_info;
    s8 kept_count;
    s32 clubs_left;
    s8 found_count;
    s8 total_count;
    s8 found_before_buyer;
    s32 found_own_club;
    Club *listed_club;
    Club **write_count;
    s32 last_index;
    s32 outer_index;
    s8 next_index;
    s32 compares_left;
    Club **club_3;
    s8 newest_index;
    Club *candidate_club;
    Person *person;
    Competition *buying_division;
    Club *buying_club;
    s8 match_buying_division;
    s8 big_target_all_checks_passed;
    s32 is_big_target;
    s8 big_target_job_reputation_check;
    s8 big_target_caps_check;
    s8 big_target_national_job_check;
    s8 big_target_foreign_seller;
    s8 big_target_foreign_player;
    s8 big_target_buyer_division;
    s8 big_target_home_level;
    s8 big_target_star_own_club;
    s8 big_target_star_form;
    s8 big_target_worldwide;
    Competition *selling_division;
    Club *selling_club;
    Person *transfer_person;
    s8 match_selling_division;
    s8 saved_division_match;
    s32 selling_division_fits;
    s32 england_nation;
    Nation *buyer_nation;
    Nation *seller_nation;
    Club *own_club;
    Nation *player_nation;
    s32 scotland_nation;
    s32 nation_id;
    Nation *candidate_nation;
    Nation *candidate_club_nation;
    s32 match_nations;
    Continent *buyer_continent;
    Nation *buyer_club_nation;
    Continent *candidate_club_continent;
    Continent *seller_continent;
    Nation *seller_club_nation;
    Continent *player_continent;
    Nation *person_nation;
    Continent *candidate_continent;
    s32 match_continents;
    s32 match_any_club;
    s8 include_own_club;
    s8 include_buying_club;
    s32 national_job_nation;
    s32 lowest_reputation_bar;
    s32 reputation_base;
    s32 unclamped_reputation_base;
    s16 world_reputation;
    NonPlayer *non_player;
    Player *player;
    s32 capped_current_bar;
    s16 current_reputation;
    s32 capped_home_bar;
    s16 home_reputation;
    Player *viewed_player;
    Player *division_test_player;
    Player *stats_player;
    s32 current_limit;
    s32 home_limit;
    s32 continent_bar;
    s32 worldwide_bar;
    s8 job;
    Person *shortlist_slot;
    s32 interest_item;
    s32 interested_club_index;
    Club *clubs_base;
    s32 exchange_item;
    TransferOffer *other_offer;
    Person *other_offer_slot;
    s8 other_status;
    LinkedList *related_offers;
    Club *linked_club;
    transfer_person = &persons[(s32)transfer_offer->person_id];
    own_club = club_unless_5(transfer_person);
    found_own_club = 0;
    buying_club = &clubs[(s32)transfer_offer->buying_club_id];
    found_count = 0;
    List list;
    include_own_club = mask & 2;
    if (include_own_club != 0) {
        found_count = 0;
        found_own_club = 0;
        if (own_club != 0) {
            found_count = 0;
            found_own_club = 0;
            if (((T *)news_manager)->does_club_have_human_manager((s32)own_club) != 0) {
                found_own_club = 1;
                found_count = 1;
                *(s32 *)out_clubs = (s32)own_club;
            }
        }
    }
    found_before_buyer = found_own_club;
    total_count = found_own_club;
    include_buying_club = mask & 1;
    if (include_buying_club != 0) {
        total_count = found_before_buyer;
        if (((T *)news_manager)->does_club_have_human_manager((s32)buying_club) != 0) {
            ((s32 *)out_clubs)[found_count++] = (s32)buying_club;
            total_count = found_count;
        }
    }
    if ((s8)(mask & 4) != 0) {
        if (contract_manager_2->find_second_contract(transfer_person) != 0 && (buying_club == 0 || (s32)contract_manager_2->find_second_contract(transfer_person)->club_index != buying_club->id)) {
            linked_club = get_linked_club(transfer_person->club, (Person *)&linked_out_info, 1);
            if (linked_club != 0 && linked_out_info == 0) {
                ((s32 *)out_clubs)[found_count] = (s32)linked_club;
            } else {
                ((s32 *)out_clubs)[found_count] = (s32)transfer_person->club;
            }
            found_count++;
            total_count = found_count;
        }
        related_offers = transfer_offer->linked_offers;
        if (related_offers != 0) {
            related_offers->current_node = related_offers->head_node;
            exchange_item = transfer_offer->linked_offers->next_item();
            if (exchange_item != 0) {
                do {
                    other_offer_slot = (Person *)*(s32 *)exchange_item;
                    other_offer = (TransferOffer *)((s32 *)this->offer_records)[(s32)other_offer_slot];
                    other_status = other_offer->status;
                    if (!((other_status == 2 || other_status == 3 || other_status == 20 || other_status == 15 || other_status == 16 || other_status == 4) && (other_status != 15 || (u8)other_offer->refusal_count >= 3))) {
                        if (other_offer_slot != transfer_offer->offer_id && ((T *)news_manager)->does_club_have_human_manager((s32)&clubs[(s32)other_offer->buying_club_id]) != 0) {
                            if (found_count >= max_clubs) {
                                REPORT_ERROR(transfer_manager_source, 0x3936);
                            } else {
                                ((s32 *)out_clubs)[found_count++] = (s32)&clubs[(s32)((TransferOffer *)((s32 *)this->offer_records)[*(s32 *)exchange_item])->buying_club_id];
                            }
                        }
                    }
                    exchange_item = transfer_offer->linked_offers->next_item();
                } while (exchange_item != 0);
                total_count = found_count;
            }
        }
    }
    if ((s8)(mask & 8) != 0) {
        if (transfer_person->club != 0 && contract_manager_2->find_second_contract(transfer_person) != 0 && (buying_club == 0 || (s32)contract_manager_2->find_second_contract(transfer_person)->club_index != buying_club->id)) {
            ((s32 *)out_clubs)[found_count++] = (s32)transfer_person->club;
            total_count = found_count;
        }
        this->player_search->collect_person_interest(transfer_person, (LinkedList *)&list, 1, 1, 1);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        interest_item = ((LinkedList *)&list)->next_item();
        if (interest_item != 0) {
            do {
                clubs_base = clubs;
                if (include_buying_club != 0 || &clubs_base[*(s32 *)(interest_item + 4)] != buying_club) {
                    interested_club_index = *(s32 *)(interest_item + 4);
                    if (interested_club_index != buying_club->id && ((T *)news_manager)->does_club_have_human_manager((s32)&clubs_base[interested_club_index]) != 0) {
                        if (found_count >= max_clubs) {
                            REPORT_ERROR(transfer_manager_source, 0x3959);
                        } else {
                            ((s32 *)out_clubs)[found_count++] = (s32)&clubs[*(s32 *)(interest_item + 4)];
                        }
                    }
                }
                interest_item = ((LinkedList *)&list)->next_item();
            } while (interest_item != 0);
            total_count = found_count;
        }
    }
    if ((s8)(mask & 16) != 0 && ((s8)(mask & 32) == 0 || transfer_offer->is_public != 0)) {
        home_reputation = 0;
        match_selling_division = 0;
        shortlist_slot = this->player_search->find_shortlist_slot(buying_club, transfer_person, 0, 0);
        is_big_target = is_player_job(transfer_offer->job) != 0 && shortlist_slot != 0 && (u8)(*(s8 *)&shortlist_slot->national_job_nation & 30) < 6 && (s32)transfer_offer->fee >= 0xf4240 ? 1 : 0;
        big_target_all_checks_passed = is_big_target;
        big_target_job_reputation_check = is_big_target;
        big_target_caps_check = is_big_target;
        big_target_national_job_check = is_big_target;
        big_target_foreign_seller = is_big_target;
        big_target_foreign_player = is_big_target;
        big_target_buyer_division = is_big_target;
        big_target_home_level = is_big_target;
        big_target_star_own_club = is_big_target;
        big_target_star_form = is_big_target;
        big_target_worldwide = is_big_target;
        match_buying_division = is_big_target;
        selling_club = transfer_person->club;
        selling_division = 0;
        if (selling_club != 0) {
            selling_division = selling_club->division;
        }
        buying_division = buying_club->division;
        player = transfer_person->player;
        current_reputation = 0;
        world_reputation = 0;
        if (player != 0) {
            current_reputation = player->current_reputation;
            home_reputation = player->home_reputation;
            world_reputation = player->world_reputation;
        } else {
            non_player = transfer_person->non_player;
            if (non_player != 0) {
                current_reputation = non_player->current_reputation;
                home_reputation = non_player->home_reputation;
                world_reputation = non_player->world_reputation;
                job = transfer_offer->job;
                if (job == 9 || job == 8 || job == 10) {
                    current_reputation = (s32)((double)current_reputation * 0.25);
                    home_reputation = (s32)((double)home_reputation * 0.25);
                    world_reputation = (s32)((double)world_reputation * 0.25);
                }
            }
        }
        if (transfer_offer->is_free_signing == 0) {
            unclamped_reputation_base = (s32)(3000.0 - (double)transfer_offer->get_perceived_value(0, 0, 0, 0, 1) * 0.0006);
        } else {
            unclamped_reputation_base = 500;
        }
        reputation_base = (s16)unclamped_reputation_base;
        worldwide_bar = reputation_base + 0x23f0;
        if (worldwide_bar >= 0x2616) {
            worldwide_bar = 0x2616;
        }
        if (world_reputation > worldwide_bar) {
            match_any_club = 1;
            buyer_nation = 0;
            seller_nation = 0;
            player_nation = 0;
            match_nations = 0;
            buyer_continent = 0;
            seller_continent = 0;
            player_continent = 0;
            match_continents = 0;
        } else {
            continent_bar = reputation_base + 0x206c;
            if (continent_bar >= 0x2616) {
                continent_bar = 0x2616;
            }
            if (world_reputation > continent_bar) {
                person_nation = transfer_person->nation;
                player_continent = 0;
                if (person_nation != 0) {
                    player_continent = person_nation->continent;
                }
                seller_continent = 0;
                if (own_club != 0) {
                    seller_club_nation = own_club->nation;
                    seller_continent = 0;
                    if (seller_club_nation != 0) {
                        seller_continent = seller_club_nation->continent;
                    }
                }
                buyer_club_nation = buying_club->nation;
                buyer_continent = 0;
                if (buyer_club_nation != 0) {
                    buyer_continent = buyer_club_nation->continent;
                }
                match_continents = 1;
                match_selling_division = 0;
                buyer_nation = 0;
                seller_nation = 0;
                player_nation = 0;
                match_nations = 0;
                match_any_club = 0;
                match_buying_division = big_target_worldwide;
            } else {
                lowest_reputation_bar = reputation_base + 0x1c20;
                home_limit = lowest_reputation_bar;
                if (lowest_reputation_bar >= 0x2616) {
                    home_limit = 0x2616;
                }
                if (home_reputation <= home_limit) {
                    current_limit = lowest_reputation_bar;
                    if (lowest_reputation_bar >= 0x2616) {
                        current_limit = 0x2616;
                    }
                    if (current_reputation <= current_limit) {
                        stats_player = transfer_person->player;
                        if (stats_player != 0 && player_stats->get_weighted_stat(stats_player, 2, 18, 6.5) > 9.25 - (double)current_reputation * 0.00025 && current_reputation > 3000 && (s8)(mask & 128) != 0) {
                            match_nations = 1;
                            match_selling_division = 0;
                            buyer_nation = 0;
                            seller_nation = 0;
                            player_nation = 0;
                            buyer_continent = 0;
                            seller_continent = 0;
                            player_continent = 0;
                            match_continents = 0;
                            match_any_club = 0;
                            match_buying_division = big_target_star_form;
                            if (own_club != 0) {
                                seller_nation = own_club->nation;
                                match_selling_division = 0;
                                buyer_nation = 0;
                                player_nation = 0;
                                match_nations = 1;
                                buyer_continent = 0;
                                seller_continent = 0;
                                player_continent = 0;
                                match_continents = 0;
                                match_any_club = 0;
                                match_buying_division = big_target_star_own_club;
                            }
                            goto go_on_6;
                        }
                        match_selling_division = 0;
                        buyer_nation = 0;
                        seller_nation = 0;
                        player_nation = 0;
                        match_nations = 0;
                        buyer_continent = 0;
                        seller_continent = 0;
                        player_continent = 0;
                        match_continents = 0;
                        match_any_club = 0;
                        match_buying_division = big_target_home_level;
                        if ((s8)(mask & 64) != 0) {
                            selling_division_fits = 0;
                            if (selling_division != 0) {
                                if (current_reputation <= selling_division->reputation * 350 || current_reputation <= 2500) {
                                    division_test_player = transfer_person->player;
                                    selling_division_fits = 0;
                                    if (division_test_player != 0) {
                                        selling_division_fits = 0;
                                        if (player_stats->get_weighted_stat(division_test_player, 2, 18, 6.5) <= 9.0 - (double)current_reputation * 0.00025) {
                                            goto go_on_5;
                                        }
                                    } else {
                                        goto go_on_5;
                                    }
                                }
                                selling_division_fits = 1;
                            }
                        go_on_5:;
                            saved_division_match = selling_division_fits;
                            match_selling_division = selling_division_fits;
                            buyer_nation = 0;
                            seller_nation = 0;
                            player_nation = 0;
                            match_nations = 0;
                            buyer_continent = 0;
                            seller_continent = 0;
                            player_continent = 0;
                            match_continents = 0;
                            match_any_club = 0;
                            match_buying_division = big_target_buyer_division;
                            if (buying_division != 0) {
                                { {
                                        Offer offer;
                                        offer.club = (s32)buying_club;
                                        offer.at_1a = (s32)buying_club->nation;
                                        viewed_player = transfer_person->player;
                                        offer.at_69 = 0;
                                        offer.at_61 = 0;
                                        offer.at_1e = 0;
                                        offer.at_0 = 0;
                                        if (get_reputation_seen_by(transfer_person, (Person *)&offer, viewed_player == 0) > buying_division->reputation * 350 && current_reputation > 1500) {
                                            is_big_target = 1;
                                        }
                                    }
                                    match_buying_division = is_big_target;
                                }
                                buyer_nation = 0;
                                seller_nation = 0;
                                player_nation = 0;
                                match_nations = 0;
                                buyer_continent = 0;
                                seller_continent = 0;
                                player_continent = 0;
                                match_continents = 0;
                                match_any_club = 0;
                                match_selling_division = saved_division_match;
                            }
                        }
                        goto go_on_6;
                    }
                }
                capped_home_bar = lowest_reputation_bar;
                if (lowest_reputation_bar >= 0x2616) {
                    capped_home_bar = 0x2616;
                }
                player_nation = 0;
                if (home_reputation > capped_home_bar) {
                    player_nation = transfer_person->nation;
                }
                capped_current_bar = lowest_reputation_bar;
                if (lowest_reputation_bar >= 0x2616) {
                    capped_current_bar = 0x2616;
                }
                seller_nation = 0;
                if (current_reputation > capped_current_bar) {
                    seller_nation = 0;
                    if (own_club != 0) {
                        seller_nation = own_club->nation;
                    }
                }
                buyer_nation = buying_club->nation;
                match_selling_division = 0;
                match_nations = 1;
                buyer_continent = 0;
                seller_continent = 0;
                player_continent = 0;
                match_continents = 0;
                match_any_club = 0;
                match_buying_division = big_target_foreign_player;
                if (buyer_nation != player_nation) {
                    match_selling_division = 0;
                    match_nations = 1;
                    buyer_continent = 0;
                    seller_continent = 0;
                    player_continent = 0;
                    match_continents = 0;
                    match_any_club = 0;
                    match_buying_division = big_target_foreign_seller;
                    if (buyer_nation != seller_nation) {
                        if (lowest_reputation_bar >= 0x2616) {
                            lowest_reputation_bar = 0x2616;
                        }
                        if (world_reputation <= lowest_reputation_bar) {
                            buyer_nation = buying_club->nation;
                            if (transfer_offer->get_perceived_value(0, 0, 0, 0, 1) < buyer_nation->league_standard * 0x7a120 - 0x4c4b40) {
                                national_job_nation = (s32)transfer_person->national_job_nation;
                                match_selling_division = 0;
                                match_nations = 1;
                                buyer_continent = 0;
                                seller_continent = 0;
                                player_continent = 0;
                                match_continents = 0;
                                match_any_club = 0;
                                match_buying_division = big_target_national_job_check;
                                if (national_job_nation == 0) {
                                    buyer_nation = 0;
                                    goto go_on_6;
                                }
                                match_selling_division = 0;
                                match_nations = 1;
                                buyer_continent = 0;
                                seller_continent = 0;
                                player_continent = 0;
                                match_continents = 0;
                                match_any_club = 0;
                                match_buying_division = big_target_caps_check;
                                if ((u8)transfer_person->international_caps <= 20) {
                                    buyer_nation = 0;
                                    goto go_on_6;
                                }
                                match_selling_division = 0;
                                match_nations = 1;
                                buyer_continent = 0;
                                seller_continent = 0;
                                player_continent = 0;
                                match_continents = 0;
                                match_any_club = 0;
                                match_buying_division = big_target_job_reputation_check;
                                if (*(s16 *)(national_job_nation + 128) <= 0x157c) {
                                    buyer_nation = 0;
                                    goto go_on_6;
                                }
                            }
                        }
                        match_selling_division = 0;
                        match_nations = 1;
                        buyer_continent = 0;
                        seller_continent = 0;
                        player_continent = 0;
                        match_continents = 0;
                        match_any_club = 0;
                        match_buying_division = big_target_all_checks_passed;
                    } else {
                        buyer_nation = 0;
                    }
                } else {
                    buyer_nation = 0;
                }
            }
        }
    go_on_6:;
        newest_index = 0;
        while (newest_index < 16) {
            if (total_count == max_clubs) {
                REPORT_ERROR(transfer_manager_source, 0x39f3);
                break;
            }
            person = (Person *)((s32)&persons[person_count] - newest_index * 110 - 110);
            if (person->classification != 0) {
                candidate_club = person->club;
                if (candidate_club != 0 && (include_buying_club != 0 || candidate_club != buying_club) && (include_own_club != 0 || candidate_club != own_club)) {
                    candidate_nation = person->nation;
                    candidate_club_nation = candidate_club->nation;
                    if (candidate_nation != 0) {
                        candidate_continent = candidate_nation->continent;
                    } else {
                        candidate_continent = 0;
                    }
                    if (candidate_club_nation != 0) {
                        candidate_club_continent = candidate_club_nation->continent;
                    } else {
                        candidate_club_continent = 0;
                    }
                    if ((s8)match_any_club == 0) {
                        if ((s8)match_continents != 0) {
                            if (candidate_continent == 0 || candidate_continent != player_continent && candidate_continent != seller_continent && candidate_continent != buyer_continent) {
                                if (candidate_club_continent == 0 || candidate_club_continent != player_continent && candidate_club_continent != seller_continent && candidate_club_continent != buyer_continent) {
                                    goto next_round;
                                }
                            }
                        } else if ((s8)match_nations != 0) {
                            if (!(candidate_nation != 0 && (candidate_nation == player_nation || candidate_nation == seller_nation || candidate_nation == buyer_nation))) {
                                if (candidate_club_nation == 0 || candidate_club_nation != player_nation && candidate_club_nation != seller_nation && candidate_club_nation != buyer_nation) {
                                    if (candidate_nation != 0) {
                                        nation_id = candidate_nation->id;
                                        england_nation = ENGLAND;
                                        if (nation_id == england_nation) {
                                            scotland_nation = SCOTLAND;
                                            if (player_nation != 0 && player_nation->id == scotland_nation || seller_nation != 0 && seller_nation->id == scotland_nation) {
                                                goto go_on_7;
                                            }
                                            if (buyer_nation != 0 && buyer_nation->id == scotland_nation) {
                                                goto go_on_7;
                                            }
                                        } else {
                                            scotland_nation = SCOTLAND;
                                        }
                                        if (nation_id == scotland_nation) {
                                            if ((player_nation == 0 || player_nation->id != england_nation) && (seller_nation == 0 || seller_nation->id != england_nation)) {
                                                if (buyer_nation == 0 || buyer_nation->id != england_nation) {
                                                    goto next_round;
                                                }
                                            }
                                        } else {
                                            goto next_round;
                                        }
                                    } else {
                                        goto next_round;
                                    }
                                }
                            }
                        } else if ((match_selling_division == 0 || candidate_club->division != selling_division) && (match_buying_division == 0 || candidate_club->division != buying_division)) {
                            goto next_round;
                        }
                    }
                go_on_7:;
                    ((s32 *)out_clubs)[total_count++] = (s32)candidate_club;
                }
            }
        next_round:;
            newest_index++;
        }
        found_count = total_count;
    }
    clubs_left = found_count;
    last_index = clubs_left - 1;
    if (last_index > 0) {
        outer_index = 0;
        next_index = 1;
        do {
            if (((s32 *)out_clubs)[outer_index] != 0 && next_index < total_count) {
                compares_left = clubs_left - next_index;
                club_3 = (Club **)(out_clubs + next_index * 4);
                do {
                    if (((s32 *)out_clubs)[(s8)(next_index - 1)] == (s32)*club_3) {
                        *club_3 = 0;
                    }
                    club_3++;
                    compares_left--;
                } while (compares_left != 0);
            }
            outer_index = next_index++;
        } while (outer_index < last_index);
    }
    kept_count = 0;
    kept_count = 0;
    if (total_count > 0) {
        write_count = (Club **)out_clubs;
        do {
            listed_club = *write_count;
            if (listed_club != 0) {
                ((s32 *)out_clubs)[kept_count++] = (s32)listed_club;
            }
            write_count++;
            clubs_left--;
        } while (clubs_left != 0);
    }
    return kept_count;
}

// fn_008d1da0 plays alone
#include "game.h"
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s8 collect_clubs_for_person(Person *, s32, s32, s8);  // fn_008d1da0
};
struct Bits0_6 {
    u8 field : 6;
};
#pragma optimize("p", on)
void before() {}

s8 T::collect_clubs_for_person(Person *person, s32 mask, s32 out_clubs, s8 max_clubs)
{
    TransferManager *self = (TransferManager *)this;
    s8 club_count_2;
    s8 next_index;
    s8 i;
    s8 j;
    s8 human_offset;
    Club *human_club;
    Person *human_manager;
    Competition *player_division;
    s32 contract_club_address;
    s32 want_same_division;
    s32 english_nation_id;
    Nation *club_nation_wanted;
    s32 playing_club_address;
    Person *second_lookup_contract;
    Continent *club_continent;
    Nation *own_club_nation;
    Club *own_club;
    Continent *human_club_continent;
    Nation *human_club_nation;
    Nation *home_nation_wanted;
    s32 manager_nation_id;
    Nation *manager_nation;
    s32 match_by_nation;
    Continent *nation_continent;
    Nation *own_nation;
    Continent *manager_continent;
    s32 match_by_continent;
    s32 accept_any_club;
    Person *contract_2;
    s16 current_rep;
    NonPlayer *non_player;
    Player *player;
    s16 home_rep;
    Player *form_player;
    s16 world_rep;
    double form_allowance;
    double weighted_stat;
    Player *elite_form_player;
    s32 reputation_limit;
    Person *in_form_contract;
    Person *division_contract;
    s32 interest_item;
    StaffContracts *current_contract;
    Club *current_club;
    club_count_2 = 0;
    List list;
    if ((s8)(mask & 2) != 0) {
        if (club_of(person) != 0) {
            current_club = club_of(person);
            if (((T *)news_manager)->does_club_have_human_manager((s32)current_club) != 0) {
                current_contract = (StaffContracts *)contract_manager_2->find_contract(person);
                found_contract = (PersonContract *)current_contract;
                if (current_contract != 0) {
                    club_count_2 = 1;
                    *(s32 *)out_clubs = (s32)&clubs[(s32)current_contract->club_index];
                } else {
                    club_count_2 = 1;
                    *(s32 *)out_clubs = 0;
                }
            }
        }
    }
    if ((s8)(mask & 8) != 0) {
        self->player_search->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        interest_item = ((LinkedList *)&list)->next_item();
        if (interest_item != 0) {
            do {
                if (((T *)news_manager)->does_club_have_human_manager((s32)&clubs[*(s32 *)(interest_item + 4)]) != 0) {
                    if (club_count_2 >= max_clubs) {
                        REPORT_ERROR(transfer_manager_source, 0x3aa4);
                    } else {
                        ((s32 *)out_clubs)[club_count_2++] = (s32)&clubs[*(s32 *)(interest_item + 4)];
                    }
                }
                interest_item = ((LinkedList *)&list)->next_item();
            } while (interest_item != 0);
        }
    }
    if ((s8)(mask & 16) != 0) {
        player_division = 0;
        division_contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)division_contract;
        if (division_contract != 0) {
            player_division = 0;
            if (((Bits0_6 *)&division_contract->nation_contract_expires.leap)->field != 5) {
                player_division = 0;
                if (&clubs[(s32)division_contract->first_name] != 0) {
                    contract_club_address = (s32)club_unless_5(person);
                    player_division = (Competition *)*(s32 *)(contract_club_address + 87);
                }
            }
        }
        player = person->player;
        current_rep = 0;
        home_rep = 0;
        world_rep = 0;
        if (player != 0) {
            current_rep = player->current_reputation;
            home_rep = player->home_reputation;
            world_rep = player->world_reputation;
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                current_rep = non_player->current_reputation;
                home_rep = non_player->home_reputation;
                world_rep = non_player->world_reputation;
            }
        }
        if ((mask & 512) != 0) {
            if (world_rep > 0x251c) {
                accept_any_club = 1;
                want_same_division = 0;
                club_nation_wanted = 0;
                club_continent = 0;
                home_nation_wanted = 0;
                match_by_nation = 0;
                nation_continent = 0;
                match_by_continent = 0;
                goto go_on_3;
            }
            if (world_rep > 0x2328) {
                own_nation = person->nation;
                nation_continent = 0;
                if (own_nation != 0) {
                    nation_continent = own_nation->continent;
                }
            } else {
                if (home_rep <= 0x206c && current_rep <= 0x206c) {
                    if (player != 0 && player_stats->get_weighted_stat(player, 2, 18, 6.5) > 9.25 - (double)current_rep * 0.00015 && person->player->current_reputation > 3000 && (s8)(mask & 128) != 0) {
                        goto otherwise;
                    }
                    want_same_division = 0;
                    club_nation_wanted = 0;
                    club_continent = 0;
                    home_nation_wanted = 0;
                    match_by_nation = 0;
                    nation_continent = 0;
                    match_by_continent = 0;
                    accept_any_club = 0;
                    if ((s8)(mask & 64) != 0) {
                        want_same_division = 0;
                        club_nation_wanted = 0;
                        club_continent = 0;
                        home_nation_wanted = 0;
                        match_by_nation = 0;
                        nation_continent = 0;
                        match_by_continent = 0;
                        accept_any_club = 0;
                        if (player_division != 0) {
                            reputation_limit = player_division->reputation * 750;
                            if (reputation_limit <= 0x1388) {
                                reputation_limit = 0x1388;
                            }
                            if (current_rep <= reputation_limit) {
                                elite_form_player = person->player;
                                want_same_division = 0;
                                club_nation_wanted = 0;
                                club_continent = 0;
                                home_nation_wanted = 0;
                                match_by_nation = 0;
                                nation_continent = 0;
                                match_by_continent = 0;
                                accept_any_club = 0;
                                if (elite_form_player != 0) {
                                    weighted_stat = player_stats->get_weighted_stat(elite_form_player, 2, 18, 6.5);
                                    form_allowance = (double)current_rep * 0.00015;
                                    goto otherwise_2;
                                }
                            } else {
                                goto go_on_2;
                            }
                        }
                    }
                    goto go_on_3;
                }
                match_by_nation = 1;
                home_nation_wanted = 0;
                if (home_rep > 0x206c) {
                    home_nation_wanted = person->nation;
                }
                want_same_division = 0;
                club_nation_wanted = 0;
                club_continent = 0;
                nation_continent = 0;
                match_by_continent = 0;
                accept_any_club = 0;
                if (current_rep > 0x206c) {
                    goto otherwise_3;
                }
                match_by_nation = 1;
                goto go_on_3;
            }
        } else {
            if (world_rep > 0x23f0) {
                accept_any_club = 1;
                want_same_division = 0;
                club_nation_wanted = 0;
                club_continent = 0;
                home_nation_wanted = 0;
                match_by_nation = 0;
                nation_continent = 0;
                match_by_continent = 0;
                goto go_on_3;
            }
            if (world_rep > 0x206c) {
                own_nation = person->nation;
                nation_continent = 0;
                if (own_nation != 0) {
                    nation_continent = own_nation->continent;
                }
            } else {
                if (home_rep <= 0x1c20 && current_rep <= 0x1c20) {
                    if (player != 0 && player_stats->get_weighted_stat(player, 2, 18, 6.5) > 9.25 - (double)current_rep * 0.00025 && person->player->current_reputation > 3000 && (s8)(mask & 128) != 0) {
                        goto otherwise;
                    }
                    want_same_division = 0;
                    club_nation_wanted = 0;
                    club_continent = 0;
                    home_nation_wanted = 0;
                    match_by_nation = 0;
                    nation_continent = 0;
                    match_by_continent = 0;
                    accept_any_club = 0;
                    if ((s8)(mask & 64) != 0) {
                        want_same_division = 0;
                        club_nation_wanted = 0;
                        club_continent = 0;
                        home_nation_wanted = 0;
                        match_by_nation = 0;
                        nation_continent = 0;
                        match_by_continent = 0;
                        accept_any_club = 0;
                        if (player_division != 0) {
                            if (current_rep > player_division->reputation * 350 && current_rep > 2500) {
                                goto go_on_2;
                            }
                            form_player = person->player;
                            want_same_division = 0;
                            club_nation_wanted = 0;
                            club_continent = 0;
                            home_nation_wanted = 0;
                            match_by_nation = 0;
                            nation_continent = 0;
                            match_by_continent = 0;
                            accept_any_club = 0;
                            if (form_player != 0) {
                                weighted_stat = player_stats->get_weighted_stat(form_player, 2, 18, 6.5);
                                form_allowance = (double)current_rep * 0.00025;
                                goto otherwise_2;
                            }
                        }
                    }
                    goto go_on_3;
                }
                match_by_nation = 1;
                home_nation_wanted = 0;
                if (home_rep > 0x1c20) {
                    home_nation_wanted = person->nation;
                }
                want_same_division = 0;
                club_nation_wanted = 0;
                club_continent = 0;
                nation_continent = 0;
                match_by_continent = 0;
                accept_any_club = 0;
                if (current_rep > 0x1c20) {
                    goto otherwise_3;
                }
                match_by_nation = 1;
                goto go_on_3;
            }
        }
        own_club = person->club;
        club_continent = 0;
        if (own_club != 0) {
            own_club_nation = own_club->nation;
            club_continent = 0;
            if (own_club_nation != 0) {
                club_continent = own_club_nation->continent;
            }
        }
        match_by_continent = 1;
        want_same_division = 0;
        club_nation_wanted = 0;
        home_nation_wanted = 0;
        match_by_nation = 0;
        accept_any_club = 0;
        goto go_on_3;
        otherwise:;
        match_by_nation = 1;
        in_form_contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)in_form_contract;
        want_same_division = 0;
        club_nation_wanted = 0;
        club_continent = 0;
        home_nation_wanted = 0;
        nation_continent = 0;
        match_by_continent = 0;
        accept_any_club = 0;
        if (in_form_contract != 0) {
            want_same_division = 0;
            club_nation_wanted = 0;
            club_continent = 0;
            home_nation_wanted = 0;
            match_by_nation = 1;
            nation_continent = 0;
            match_by_continent = 0;
            accept_any_club = 0;
            if (((Bits0_6 *)&in_form_contract->nation_contract_expires.leap)->field != 5) {
                want_same_division = 0;
                club_nation_wanted = 0;
                club_continent = 0;
                home_nation_wanted = 0;
                match_by_nation = 1;
                nation_continent = 0;
                match_by_continent = 0;
                accept_any_club = 0;
                if (&clubs[(s32)in_form_contract->first_name] != 0) {
                    second_lookup_contract = (Person *)contract_manager_2->find_contract(person);
                    found_contract = (PersonContract *)second_lookup_contract;
                    if (second_lookup_contract != 0 && ((Bits0_6 *)&second_lookup_contract->nation_contract_expires.leap)->field != 5) {
                        club_nation_wanted = clubs[(s32)second_lookup_contract->first_name].nation;
                        want_same_division = 0;
                        club_continent = 0;
                        home_nation_wanted = 0;
                        match_by_nation = 1;
                        nation_continent = 0;
                        match_by_continent = 0;
                        accept_any_club = 0;
                    } else {
                        club_nation_wanted = (Nation *)*(s32 *)83;
                        want_same_division = 0;
                        club_continent = 0;
                        home_nation_wanted = 0;
                        match_by_nation = 1;
                        nation_continent = 0;
                        match_by_continent = 0;
                        accept_any_club = 0;
                    }
                }
            }
        }
        goto go_on_3;
        otherwise_2:;
        want_same_division = 0;
        club_nation_wanted = 0;
        club_continent = 0;
        home_nation_wanted = 0;
        match_by_nation = 0;
        nation_continent = 0;
        match_by_continent = 0;
        accept_any_club = 0;
        if (weighted_stat <= 9.0 - form_allowance) {
            goto go_on_3;
        }
        go_on_2:;
        want_same_division = 1;
        club_nation_wanted = 0;
        club_continent = 0;
        home_nation_wanted = 0;
        match_by_nation = 0;
        nation_continent = 0;
        match_by_continent = 0;
        accept_any_club = 0;
        goto go_on_3;
        otherwise_3:;
        contract_2 = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract_2;
        want_same_division = 0;
        club_nation_wanted = 0;
        club_continent = 0;
        nation_continent = 0;
        match_by_continent = 0;
        accept_any_club = 0;
        if (contract_2 != 0) {
            want_same_division = 0;
            club_nation_wanted = 0;
            club_continent = 0;
            nation_continent = 0;
            match_by_continent = 0;
            accept_any_club = 0;
            if (((Bits0_6 *)&contract_2->nation_contract_expires.leap)->field != 5) {
                want_same_division = 0;
                club_nation_wanted = 0;
                club_continent = 0;
                nation_continent = 0;
                match_by_continent = 0;
                accept_any_club = 0;
                if (&clubs[(s32)contract_2->first_name] != 0) {
                    playing_club_address = (s32)club_unless_5(person);
                    club_nation_wanted = (Nation *)*(s32 *)(playing_club_address + 83);
                    want_same_division = 0;
                    club_continent = 0;
                    nation_continent = 0;
                    match_by_continent = 0;
                    accept_any_club = 0;
                }
            }
        }
        go_on_3:;
        for (human_offset = 0; human_offset < 16; human_offset++) {
            if (club_count_2 == max_clubs) {
                REPORT_ERROR(transfer_manager_source, 0x3b43);
                break;
            }
            human_manager = (Person *)((s32)&persons[person_count] - human_offset * 110 - 110);
            if (human_manager->classification != 0) {
                human_club = human_manager->club;
                if (human_club != 0) {
                    manager_nation = human_manager->nation;
                    human_club_nation = human_club->nation;
                    if (manager_nation != 0) {
                        manager_continent = manager_nation->continent;
                    } else {
                        manager_continent = 0;
                    }
                    if (human_club_nation != 0) {
                        human_club_continent = human_club_nation->continent;
                    } else {
                        human_club_continent = 0;
                    }
                    if ((s8)accept_any_club == 0) {
                        if ((s8)match_by_continent != 0) {
                            if (manager_continent == 0 || manager_continent != nation_continent && manager_continent != club_continent) {
                                if (human_club_continent != 0) {
                                    if (human_club_continent != nation_continent) {
                                        if (human_club_continent != club_continent) {
                                            continue;
                                        }
                                    }
                                } else {
                                    continue;
                                }
                            }
                        } else {
                            if ((s8)match_by_nation != 0) {
                                if (manager_nation != 0) {
                                    if (manager_nation == home_nation_wanted || manager_nation == club_nation_wanted) {
                                        ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                                        club_count_2++;
                                        continue;
                                    }
                                }
                                if (human_club_nation == 0 || human_club_nation != home_nation_wanted && human_club_nation != club_nation_wanted) {
                                    if (manager_nation != 0) {
                                        manager_nation_id = manager_nation->id;
                                        english_nation_id = ENGLAND;
                                        if (manager_nation_id == english_nation_id && (home_nation_wanted != 0 && home_nation_wanted->id == SCOTLAND || club_nation_wanted != 0 && club_nation_wanted->id == SCOTLAND)) {
                                            ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                                            club_count_2++;
                                            continue;
                                        }
                                        if (manager_nation_id == SCOTLAND) {
                                            if (home_nation_wanted != 0 && home_nation_wanted->id == english_nation_id) {
                                                ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                                                club_count_2++;
                                                continue;
                                            }
                                            if (club_nation_wanted != 0) {
                                                if (club_nation_wanted->id == english_nation_id) {
                                                    ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                                                    club_count_2++;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                    continue;
                                }
                                ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                                club_count_2++;
                                continue;
                            }
                            if ((s8)want_same_division != 0 && human_club->division == player_division) {
                                ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                                club_count_2++;
                                continue;
                            }
                            continue;
                        }
                    }
                    ((s32 *)out_clubs)[club_count_2] = (s32)human_club;
                    club_count_2++;
                }
            }
        }
    }
    i = 0;
    if (club_count_2 - 1 > 0) {
        do {
            next_index = i + 1;
            if (next_index < club_count_2) {
                j = next_index;
                do {
                    if (((s32 *)out_clubs)[i] == ((s32 *)out_clubs)[j]) {
                        ((s32 *)out_clubs)[j] = ((s32 *)out_clubs)[club_count_2-- - 1];
                    }
                    j++;
                } while (j < club_count_2);
            }
            i = next_index;
        } while (next_index < club_count_2 - 1);
    }
    return club_count_2;
}

// fn_008d26b0 plays
struct ArgentinaTransferRulesObject { u8 body[0x19]; ArgentinaTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_0040a580
struct AustraliaTransferRulesObject { u8 body[0x19]; AustraliaTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00412c80
struct BelgiumTransferRulesObject { u8 body[0x19]; BelgiumTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00424b90
struct BrazilTransferRulesObject { u8 body[0x19]; BrazilTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_0043f0e0
struct CroatianTransferRulesObject { u8 body[0x19]; CroatianTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00518500
struct DisciplineScreenObject { u8 body[0x19]; DisciplineScreenObject(s32, s32, s32, s32, s32); };  // fn_00555460
struct EnglishTransferRulesObject { u8 body[0x19]; EnglishTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00579b30
struct EuropeanTransferRulesObject { u8 body[0x19]; EuropeanTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00583280
struct FinnishTransferRulesObject { u8 body[0x19]; FinnishTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_005a9950
struct FranceTransferRulesObject { u8 body[0x19]; FranceTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_005c1570
struct GermanyTransferRulesObject { u8 body[0x19]; GermanyTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_005dff70
struct GreeceTransferRulesObject { u8 body[0x19]; GreeceTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_005eceb0
struct HollandTransferRulesObject { u8 body[0x19]; HollandTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_005f9690
struct IrishTransferRulesObject { u8 body[0x19]; IrishTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_0063c210
struct ItalyTransferRulesObject { u8 body[0x19]; ItalyTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00661380
struct JapaneseTransferRulesObject { u8 body[0x19]; JapaneseTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00666bd0
struct SouthKoreanTransferRulesObject { u8 body[0x19]; SouthKoreanTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_0066e630
struct NorthernIrishTransferRulesObject { u8 body[0x19]; NorthernIrishTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_007936d0
struct NorwegianTransferRulesObject { u8 body[0x19]; NorwegianTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_007944f0
struct PolishTransferRulesObject { u8 body[0x19]; PolishTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_007cd830
struct PortugalTransferRulesObject { u8 body[0x19]; PortugalTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_007d3d80
struct RussiaTransferRulesObject { u8 body[0x19]; RussiaTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_007ec770
struct ScotlandTransferRulesObject { u8 body[0x19]; ScotlandTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_007f6390
struct SpainTransferRulesObject { u8 body[0x19]; SpainTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_00859400
struct DisciplineRecordObject { u8 body[0x19]; DisciplineRecordObject(s32, s32, s32, s32, s32); };  // fn_00893d80
struct TurkeyTransferRulesObject { u8 body[0x19]; TurkeyTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_009020a0
struct UsaTransferRulesObject { u8 body[0x19]; UsaTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_0090b940
struct WalesTransferRulesObject { u8 body[0x19]; WalesTransferRulesObject(s32, s32, s32, s32, s32); };  // fn_0090f080
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}
#pragma pack(1)

void TransferManager::setup_transfer_rules()
{
    struct Frame {
        u8 unused_0[4];
        char text_4[256];
        char text_104[256];
        u8 unused_204[12];
    } locals;
    u8 frame[4];
    s32 *rule_slot;
    s32 *slot;
    s32 count = 0;
    TransferRules *europe_rules = (TransferRules *)new EuropeanTransferRulesObject(0, -1, EUROPE, 2, 0);
    rule_slot = (s32 *)((s32)this + 2220);
    *rule_slot = (s32)europe_rules;
    s32 argentina_rules = (u32)new ArgentinaTransferRulesObject(1, ARGENTINA, -1, 1, 0);
    this->field_8b0 = argentina_rules;
    s32 australia_rules = (u32)new AustraliaTransferRulesObject(2, AUSTRALIA, -1, 1, 0);
    this->field_8b4 = australia_rules;
    s32 belgium_rules = (u32)new BelgiumTransferRulesObject(3, BELGIUM, -1, 1, 0);
    this->field_8b8 = belgium_rules;
    s32 brazil_rules = (u32)new BrazilTransferRulesObject(4, BRAZIL, -1, 1, 0);
    this->field_8bc = brazil_rules;
    s32 croatia_rules = (u32)new CroatianTransferRulesObject(5, CROATIA, -1, 1, 0);
    this->field_8c0 = croatia_rules;
    TransferRules *denmark_rules = (TransferRules *)new DisciplineScreenObject(6, DENMARK, -1, 1, 0);
    this->field_8c4 = denmark_rules;
    s32 england_rules = (u32)new EnglishTransferRulesObject(7, ENGLAND, -1, 1, 0);
    this->field_8c8 = england_rules;
    s32 finland_rules = (u32)new FinnishTransferRulesObject(8, FINLAND, -1, 1, 0);
    this->field_8cc = finland_rules;
    FranceRules *france_rules = (FranceRules *)new FranceTransferRulesObject(9, FRANCE, -1, 1, 0);
    this->field_8d0 = france_rules;
    GermanyRules *germany_rules = (GermanyRules *)new GermanyTransferRulesObject(10, GERMANY, -1, 1, 0);
    this->field_8d4 = germany_rules;
    s32 greece_rules = (u32)new GreeceTransferRulesObject(11, GREECE, -1, 1, 0);
    this->field_8d8 = greece_rules;
    s32 holland_rules = (u32)new HollandTransferRulesObject(12, HOLLAND, -1, 1, 0);
    this->field_8dc = holland_rules;
    s32 irish_republic_rules = (u32)new IrishTransferRulesObject(13, REPUBLIC_OF_IRELAND, -1, 1, 0);
    this->field_8e0 = irish_republic_rules;
    ItalyRules *italy_rules = (ItalyRules *)new ItalyTransferRulesObject(14, ITALY, -1, 1, 0);
    this->field_8e4 = italy_rules;
    JapanRules *japan_rules = (JapanRules *)new JapaneseTransferRulesObject(15, JAPAN, -1, 1, 0);
    this->field_8e8 = japan_rules;
    s32 norway_rules = (u32)new NorwegianTransferRulesObject(17, NORWAY, -1, 1, 0);
    this->field_8f0 = norway_rules;
    s32 northern_ireland_rules = (u32)new NorthernIrishTransferRulesObject(16, NORTHERN_IRELAND, -1, 1, 0);
    this->field_8ec = northern_ireland_rules;
    s32 poland_rules = (u32)new PolishTransferRulesObject(18, POLAND, -1, 1, 0);
    this->field_8f4 = poland_rules;
    PortugalRules *portugal_rules = (PortugalRules *)new PortugalTransferRulesObject(19, PORTUGAL, -1, 1, 0);
    this->field_8f8 = portugal_rules;
    RussiaRules *russia_rules = (RussiaRules *)new RussiaTransferRulesObject(20, RUSSIA, -1, 1, 0);
    this->field_8fc = russia_rules;
    s32 scotland_rules = (u32)new ScotlandTransferRulesObject(21, SCOTLAND, -1, 1, 0);
    this->field_900 = scotland_rules;
    s32 spain_rules = (u32)new SpainTransferRulesObject(22, SPAIN, -1, 1, 0);
    this->field_904 = spain_rules;
    TransferRules *sweden_rules = (TransferRules *)new DisciplineRecordObject(23, SWEDEN, -1, 1, 0);
    this->field_908 = sweden_rules;
    s32 turkey_rules = (u32)new TurkeyTransferRulesObject(24, TURKEY, -1, 1, 0);
    this->field_90c = turkey_rules;
    s32 united_states_rules = (u32)new UsaTransferRulesObject(25, UNITED_STATES, -1, 1, 0);
    this->field_910 = united_states_rules;
    s32 wales_rules = (u32)new WalesTransferRulesObject(26, WALES, -1, 1, 0);
    this->field_914 = wales_rules;
    s32 south_korea_rules = (u32)new SouthKoreanTransferRulesObject(27, SOUTH_KOREA, -1, 1, 0);
    this->field_918 = south_korea_rules;
    this->rule_date_count = 0;
    slot = rule_slot;
    for (s32 i = 28; i != 0; i--) {
        s32 rules = *slot;
        if (rules != 0) {
            this->rule_date_count += *(s8 *)(rules + 8) * 2;
        }
        slot++;
    }
    s32 allocate_2 = allocate(this->rule_date_count * 4);
    this->rule_dates = allocate_2;
    if (allocate_2 == 0) {
        split_path(transfer_manager_source, 0, 0, (char *)(u32)locals.text_104, (char *)(u32)locals.text_4);
        print_to_text(message_text, error_format_2, version_text(), (u32)locals.text_104, (u32)locals.text_4, 0x3bdf, setup_transfer_rules_text_1);
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
    } else {
        for (s32 remaining = 28; remaining != 0; remaining--) {
            TransferRules *rule = (TransferRules *)*rule_slot;
            if (rule != 0) {
                s8 j = 0;
                if ((s8)rule->rule_count > 0) {
                    do {
                        s32 offset = j * 12;
                        ((s32 *)this->rule_dates)[count] = ((TransferRules *)*rule_slot)->transfer_windows + offset;
                        count++;
                        count++;
                        j++;
                        ((s32 *)this->rule_dates)[count - 1] = ((TransferRules *)*rule_slot)->transfer_windows + offset + 6;
                    } while (j < (s8)((TransferRules *)*rule_slot)->rule_count);
                }
            }
            rule_slot++;
        }
        here::sort_array(this->rule_dates, this->rule_date_count, 4, (u32)compare_rule_dates);
    }
}

// fn_008d2fa0 exact
void TransferManager::get_offer_rule_area(MatchFixture *offer, s32 area_kind, s32 out_nation, s32 out_continent)
{
    Club *competition;
    Nation *nation;
    competition = (Club *)offer->competition;
    if (competition->id == RESERVE) {
        nation = (Nation *)(s32)((Club *)(offer->home_club))->nation;
        *(s32 *)out_nation = (s32)nation;
        *(s32 *)out_continent = (s32)(nation != 0 ? nation->continent : 0);
        *(s8 *)area_kind = 1;
        return;
    }
    if (friendly_manager->is_any_friendly_competition((Competition *)competition) != 0) {
        *(s32 *)out_nation = 0;
        *(s32 *)out_continent = 0;
        *(s8 *)area_kind = -1;
        return;
    }
    s8 competition_type = get_competition_nation_slot(offer->competition);
    *(s32 *)out_nation = (s32)nation_season_table[competition_type].nation;
    *(s32 *)out_continent = (s32)((Competition *)(offer->competition))->continent;
    if (competition_type != 1 && competition_type != 0) {
        if (competition_type != 3 && competition_type != 4 && competition_type != 5 && competition_type != 6 && competition_type != 7) {
            *(s8 *)area_kind = 1;
            return;
        }
        *(s8 *)area_kind = 2;
        return;
    }
    *(s8 *)area_kind = 4;
}

// fn_008d3090 plays
struct T {

};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void TransferManager::post_offer_news(TransferOffer *offer)
{
    char text[16];
    char frame__f0[16];
    char clubs_2[120];
    Club *game_date_2;
    Person *person;
    Club **club_slot;
    Person *person_2;
    Person *person_3;
    s32 club_value;
    s8 exchange_count = 0;
    person_2 = &persons[(s32)offer->person_id];
    s32 own_club = (s32)club_unless_5(person_2);
    s8 flags = 0;
    s8 club_count_2 = collect_interested_clubs(offer, 62, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4000, 0);
        ((NewsObject *)&news)->set_value(0, person_2->id);
        ((NewsObject *)&news)->set_value(1, person_2->first_name->id);
        ((NewsObject *)&news)->set_value(2, person_2->second_name->id);
        ((NewsObject *)&news)->set_value(3, person_2->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (own_club != 0) {
            club_value = *(s32 *)own_club;
        } else {
            club_value = -1;
        }
        ((NewsObject *)&news)->set_value(5, club_value);
        ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(7, (s32)offer->news_serial);
        ((NewsObject *)&news)->set_value(8, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(9, offer->status);
        ((NewsObject *)&news)->set_value(10, ((TransferOffer2 *)offer)->get_total_value(0, 1, 0, 1));
        ((NewsObject *)&news)->set_value(11, offer->is_free_signing);
        ((NewsObject *)&news)->set_value(14, offer->release_clause_status & 15);
        if (offer->is_free_signing != 0 && own_club != 0 && is_player_job(person_2->club_job) != 0) {
            StaffContracts *contract = contract_manager_2->find_contract(person_2);
            if (contract != 0) {
                person_3 = game_date_second_word;
                *(s32 *)&frame__f0 = *(s32 *)&game_date;
                *(s32 *)((u8 *)&frame__f0 + 4) = (s32)person_3;
                if (date_earlier((u32)&frame__f0, (s32)&contract->expiry_date) != 0) {
                    ((NewsObject *)&news)->set_value(12, contract->expiry_date);
                    ((NewsObject *)&news)->set_value(13, contract->expiry_year);
                } else {
                    ((NewsObject *)&news)->set_value(12, 0);
                    ((NewsObject *)&news)->set_value(13, 0);
                }
                ((NewsObject *)&news)->set_value(15, (s8)(contract->contract_type * 4) >> 2);
            } else {
                ((NewsObject *)&news)->set_value(12, 0);
                ((NewsObject *)&news)->set_value(13, 0);
                ((NewsObject *)&news)->set_value(15, 0);
            }
        }
        LinkedList *exchange = offer->exchange_list;
        s8 value_index = 24;
        *(s8 *)&frame__f0 = 24;
        if (exchange != 0) {
            exchange->current_node = exchange->head_node;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    person_2 = &persons[*(s32 *)item];
                    if (exchange_count < 3) {
                        ((NewsObject *)&news)->set_value(value_index, person_2->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 1), person_2->first_name->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 2), person_2->second_name->id);
                        s8 index_next = value_index + 4;
                        ((NewsObject *)&news)->set_value((s8)(value_index + 3), person_2->common_name->id);
                        value_index = index_next;
                    }
                    exchange_count++;
                    item = offer->exchange_list->next_item();
                } while (item != 0);
                *(s8 *)&frame__f0 = value_index;
            }
        }
        ((NewsObject *)&news)->set_value(23, exchange_count);
        s32 national_job_nation = (s32)person_2->national_job_nation;
        if (national_job_nation != 0 && is_youth_national_team((Club *)national_job_nation) != 0) {
            flags = 1;
            ((NewsObject *)&news)->set_value(17, person_2->national_job_nation->id);
        } else {
            ((NewsObject *)&news)->set_value(17, -1);
        }
        if (club_records->is_record_fee_paid(offer, 1) != 0) {
            flags = flags | 2;
        }
        ((NewsObject *)&news)->set_value(16, flags);
        ((NewsObject *)&news)->set_value(*(s32 *)&frame__f0, offer->job);
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
        if (offer->is_free_signing != 0) {
            if (((Bits0_4 *)&offer->completion_timing)->field == 5) {
                Date &date = *(new (text) Date);
                get_transfer_window_dates((ClubRecords2 *)(u8 *)&date, 0);
                game_date_2 = (Club *)*(s32 *)&game_date;
                person = game_date_second_word;
                *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)game_date_2;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = (s32)person;
                if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == *(s16 *)((u8 *)&date + 2) && (s16)(s32)game_date_2 == *(s16 *)&date) {
                    ((NewsObject *)&news)->set_value(18, 0);
                } else {
                    ((NewsObject *)&news)->set_value(18, 5);
                }
                ((NewsObject *)&news)->set_value(12, *(s16 *)&date);
                ((NewsObject *)&news)->set_value(13, (u16)*(s32 *)((u8 *)&date + 2));
            } else {
                ((NewsObject *)&news)->set_value(18, 3);
            }
        }
    }
}

// fn_008d3520 plays
struct T {

};
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}
#pragma pack(1)

void TransferManager::compose_offer_news(NewsObject2 *a1, s32 a2, CompText *a3)
{
    struct Frame {
        u8 unused_0[6];
        char text_6[14];
        u8 unused_14[48];
        char text_44[52];
        u8 unused_78[8];
        char text_80[300];
        char text_1ac[52];
        char text_1e0[12];
        char text_1ec[12];
        char text_1f8[12];
        char text_204[12];
        s8 part_210;
        char text_211[399];
        char text_3a0[200];
        char text_468[300];
        char text_594[300];
        char text_6c0[300];
        u8 unused_7ec[12];
    } frame;
    u32 o_local_100018_plain[1];
    char frame__68[20];
    s32 larger_offer_amount;
    s32 short_news_person_offset;
    s32 person_index;
    char *short_common_name_index;
    Club *short_second_name_index;
    Club *short_first_name_index;
    s32 short_news_club_offset;
    s32 short_news_club_index;
    s8 response_status;
    s32 exchange_players_left;
    s8 exchange_player_total;
    Person *listed_person;
    s32 list_offset;
    char *exchange_name_text;
    s32 bid_person_offset;
    s32 bid_person_index;
    char *bid_common_name_index;
    Club *bid_second_name_index;
    Club *bid_first_name_index;
    s32 selling_club_index;
    s32 bidding_club_offset;
    s32 bidding_club_index;
    s32 v22;
    s32 club_index_scaled_3;
    s32 club_index_scaled_4;
    s8 offer_wording_variant;
    s32 club_index_scaled_5;
    s32 other_manager_flag;
    s32 club_index_scaled_6;
    s32 club_index_scaled_7;
    s32 club_index_scaled_8;
    s32 club_index_scaled_9;
    s32 other_manager_flag_copy;
    s32 club_index_scaled_10;
    s8 offer_flags;
    s32 third_club_index;
    s8 offer_flags_low_bit;
    s32 club_index_scaled_11;
    s32 club_index_scaled_12;
    s8 higher_amount_flags;
    s32 club_index_scaled_13;
    s8 higher_amount_other_flags;
    s32 local;
    s32 club_index_scaled_14;
    Date *own_manager_date_pointer;
    u16 v45;
    s16 v46;
    s32 club_index_scaled_15;
    Date *other_manager_date_pointer;
    s32 v49;
    s32 offered_job;
    s8 exchange_total_copy;
    s32 exchange_person_index;
    s32 exchange_slot_times_three;
    s32 exchange_slot;
    char *exchange_common_name_index;
    Club *exchange_second_name_index;
    s8 next_value_slot;
    s8 following_value_slot;
    s8 exchange_listed_limit;
    Person *club_manager;
    s8 offer_status;
    TransferOffer *offer_record;
    s32 offer_entry_address;
    TransferManager *transfer_manager_copy;
    s32 offer_index;
    s32 offer_news_id;
    s16 page_number;
    Person *offer_person;
    s32 page_manager_offset;
    page_manager_offset = current_page * 768;
    *(s8 *)(frame.text_6 + 10) = 24;
    *(s32 *)(frame.text_6 + 6) = *(s32 *)((u32)page_managers + page_manager_offset);
    *(s8 *)(frame.text_6 + 3) = ((NewsObject *)a1)->get_value(9);
    if (*(s8 *)(frame.text_6 + 3) == 0) {
        offer_index = ((NewsObject *)a1)->get_value(6);
        offer_person = (Person *)((NewsObject *)a1)->get_value(7);
        transfer_manager_copy = all_transfers;
        if (offer_index < transfer_manager_copy->offer_total) {
            offer_entry_address = (s32)transfer_manager_copy->offer_records + offer_index * 4;
        } else {
            offer_entry_address = (s32)transfer_manager_copy->offer_records;
        }
        offer_record = (TransferOffer *)*(s32 *)offer_entry_address;
        if (offer_record != 0 && offer_record->news_serial == offer_person) {
            offer_status = offer_record->status;
            if (offer_status != 0) {
                page_number = current_page;
                offer_news_id = a1->news_id;
                *(s8 *)(frame.text_6 + 3) = offer_status;
                news_manager->set_news_value((Person *)page_managers[page_number].manager, offer_news_id, 9, offer_status, a1);
            }
        }
    }
    if (a2 != 0) {
        frame.part_210 = *(s8 *)empty_text;
        memset((s32 *)frame.text_211, 0, 399);
        bid_person_index = ((NewsObject *)a1)->get_value(0);
        bid_first_name_index = (Club *)((NewsObject *)a1)->get_value(1);
        bid_second_name_index = (Club *)((NewsObject *)a1)->get_value(2);
        bid_common_name_index = (char *)((NewsObject *)a1)->get_value(3);
        bidding_club_index = ((NewsObject *)a1)->get_value(4);
        selling_club_index = ((NewsObject *)a1)->get_value(5);
        v22 = ((NewsObject *)a1)->get_value(8);
        larger_offer_amount = ((NewsObject *)a1)->get_value(10);
        *(s8 *)(frame.text_6 + 5) = ((NewsObject *)a1)->get_value(11);
        v46 = ((NewsObject *)a1)->get_value(12);
        v45 = ((NewsObject *)a1)->get_value(13);
        offer_wording_variant = ((NewsObject *)a1)->get_value(14);
        *(s8 *)(frame.text_6 + 4) = ((NewsObject *)a1)->get_value(15);
        *(s8 *)frame.text_6 = ((NewsObject *)a1)->get_value(16);
        third_club_index = ((NewsObject *)a1)->get_value(17);
        *(s8 *)(frame.text_6 + 2) = ((NewsObject *)a1)->get_value(18);
        exchange_player_total = ((NewsObject *)a1)->get_value(23);
        if (selling_club_index != -1) {
            club_manager = clubs[selling_club_index].manager;
            if (club_manager == 0 || (s32)club_manager != *(s32 *)(frame.text_6 + 6)) {
                *(s32 *)(frame.text_6 + 6) = 1;
            } else {
                *(s32 *)(frame.text_6 + 6) = 0;
            }
        } else {
            *(s32 *)(frame.text_6 + 6) = 0;
        }
        if (exchange_player_total != 0) {
            *(s8 *)(frame.text_6 + 1) = 0;
            exchange_total_copy = exchange_player_total;
            while (1) {
                exchange_listed_limit = exchange_total_copy;
                if (exchange_total_copy >= 3) {
                    exchange_listed_limit = 3;
                }
                if (*(s8 *)(frame.text_6 + 1) < exchange_listed_limit) {
                    exchange_person_index = ((NewsObject *)a1)->get_value((*(s8 *)(frame.text_6 + 10))++);
                    exchange_slot = *(s8 *)(frame.text_6 + 1);
                    next_value_slot = *(s8 *)(frame.text_6 + 10);
                    following_value_slot = next_value_slot + 1;
                    *(s32 *)((u32)frame.text_1f8 + exchange_slot * 4) = (s32)&persons[exchange_person_index];
                    *(s8 *)(frame.text_6 + 10) = following_value_slot;
                    *(s32 *)&frame__68 = ((NewsObject *)a1)->get_value(next_value_slot);
                    *(s32 *)((u32)frame.text_204 + exchange_slot * 4) = *(s32 *)&frame__68;
                    exchange_second_name_index = (Club *)((NewsObject *)a1)->get_value((*(s8 *)(frame.text_6 + 10))++);
                    *(s32 *)((u32)frame.text_1ec + exchange_slot * 4) = (s32)exchange_second_name_index;
                    exchange_common_name_index = (char *)((NewsObject *)a1)->get_value((*(s8 *)(frame.text_6 + 10))++);
                    exchange_slot_times_three = exchange_slot * 3;
                    *(s32 *)((u32)frame.text_1e0 + exchange_slot * 4) = (s32)exchange_common_name_index;
                    format_name_by_indexes((Club *)*(s32 *)&frame__68, exchange_second_name_index, exchange_common_name_index, (char *)((u32)frame.text_468 + exchange_slot * 12 + exchange_slot_times_three * 96), 300, 1, exchange_person_index);
                    *(s8 *)(frame.text_6 + 1) += 1;
                    exchange_total_copy = exchange_player_total;
                } else {
                    break;
                }
            }
            if (exchange_total_copy == 1) {
                strcpy((char *)&frame.part_210, (char *)(u32)frame.text_468);
            } else if (exchange_total_copy == 2) {
                format_text((char *)&frame.part_210, offer_two_players_text, (u32)frame.text_468, (u32)frame.text_594);
            } else if (exchange_total_copy == 3) {
                format_text((char *)&frame.part_210, offer_players_list_text, (u32)frame.text_468, (u32)frame.text_594, (u32)frame.text_6c0);
            } else {
                {
                    write_number_word(exchange_player_total, (char *)(u32)frame.text_1ac, 50, 1);
                    format_text((char *)&frame.part_210, player_number_format, (u32)frame.text_1ac);
                }
            }
        }
        format_name_by_indexes(bid_first_name_index, bid_second_name_index, bid_common_name_index, (char *)(u32)frame.text_80, 300, 1, bid_person_index);
        *(s8 *)&frame__68 = ((NewsObject *)a1)->get_value(*(s8 *)(frame.text_6 + 10));
        if (*(s8 *)(frame.text_6 + 5) != 0) {
            offered_job = *(s32 *)&frame__68;
            v49 = (s32)format_job_title(offered_job, 0, 0, (u32)frame.text_6);
            Money o_frame_0(v49);
            if (is_not_player_only_job(offered_job) != 0 && v49 != 0) {
                if (selling_club_index > -1) {
                    format_text(text_buffer, compose_offer_news_text_1, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, *(s8 *)frame.text_6, *(s8 *)frame.text_6, clubs[bidding_club_index].name, clubs[selling_club_index].short_name, (u32)frame.text_80, *(s32 *)&o_frame_0);
                } else {
                    format_text(text_buffer, compose_offer_news_text_2, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)frame.text_6, *(s8 *)frame.text_6, clubs[bidding_club_index].name, (u32)frame.text_80, v49);
                }
            } else if (*(s32 *)(frame.text_6 + 6) != 0) {
                if (*(s8 *)(frame.text_6 + 4) != 1 && *(s8 *)(frame.text_6 + 4) != 3) {
                    if (v45 > 0) {
                        Date o_frame_c(v46, v45);
                        other_manager_date_pointer = (Date *)(u32)&o_frame_c;
                        {
                            other_manager_date_pointer->format_long_weekday_date((char *)(u32)frame.text_3a0, 200, 255);
                            if (*(s8 *)(frame.text_6 + 2) == 3) {
                                format_text(text_buffer, compose_offer_news_text_3, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[bidding_club_index].name, clubs[selling_club_index].short_name, (u32)frame.text_80, (u32)frame.text_3a0);
                            } else {
                                club_index_scaled_15 = selling_club_index * 9;
                                if (*(s8 *)(frame.text_6 + 2) == 5) {
                                    format_text(text_buffer, compose_offer_news_text_4, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_15 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_15 * 64 + 82), 100, clubs[bidding_club_index].name, (s32)clubs + selling_club_index * 5 + club_index_scaled_15 * 64 + 56, (u32)frame.text_80, (u32)frame.text_3a0);
                                } else {
                                    format_text(text_buffer, compose_offer_news_text_5, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_15 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_15 * 64 + 82), clubs[bidding_club_index].name, (s32)clubs + selling_club_index * 5 + club_index_scaled_15 * 64 + 56, (u32)frame.text_80);
                                }
                            }
                        }
                    } else {
                        format_text(text_buffer, compose_offer_news_text_6, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, clubs[selling_club_index].short_name, (u32)frame.text_80);
                    }
                } else {
                    format_text(text_buffer, compose_offer_news_text_7, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, clubs[selling_club_index].short_name, (u32)frame.text_80);
                }
            } else if (*(s8 *)(frame.text_6 + 4) != 1 && *(s8 *)(frame.text_6 + 4) != 3) {
                if (v45 > 0) {
                    Date o_frame_7c(v46, v45);
                    own_manager_date_pointer = (Date *)(u32)&o_frame_7c;
                    {
                        char own_date_text[200];
                        own_manager_date_pointer->format_long_weekday_date(own_date_text, 200, 255);
                        if (*(s8 *)(frame.text_6 + 2) == 3) {
                            format_text(text_buffer, compose_offer_news_text_8, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, 100, clubs[bidding_club_index].name, (u32)frame.text_80, own_date_text);
                        } else {
                            club_index_scaled_14 = bidding_club_index * 9;
                            if (*(s8 *)(frame.text_6 + 2) == 5) {
                                format_text(text_buffer, compose_offer_news_text_9, *(s8 *)(bidding_club_index * 5 + club_index_scaled_14 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_14 * 64 + (s32)clubs + 55), 100, &clubs->name[bidding_club_index * 5 + club_index_scaled_14 * 64], (u32)frame.text_80, own_date_text);
                            } else {
                                format_text(text_buffer, compose_offer_news_text_10, *(s8 *)(bidding_club_index * 5 + club_index_scaled_14 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_14 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_14 * 64], (u32)frame.text_80);
                            }
                        }
                    }
                } else {
                    format_text(text_buffer, compose_offer_news_text_11, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_80);
                }
            } else {
                format_text(text_buffer, compose_offer_news_text_12, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_80);
            }
        } else {
            local = larger_offer_amount;
            if (local > v22) {
                *(s32 *)&o_local_100018_plain = local;
                format_money_amount((char *)(u32)frame.text_44, 50, ((Cash *)&o_local_100018_plain)->get_converted_amount(6), 6);
                Money o_frame_64(v22);
                {
                    char offer_fee_text[52];
                    format_money_amount(offer_fee_text, 50, ((Cash *)(u8 *)&o_frame_64)->get_converted_amount(6), 6);
                    if (exchange_player_total == 0) {
                        if (*(s32 *)(frame.text_6 + 6) != 0) {
                            if (offer_wording_variant == 1) {
                                format_text(text_buffer, compose_offer_news_text_13, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                goto skip_2;
                            }
                            if (offer_wording_variant == 2) {
                                format_text(text_buffer, compose_offer_news_text_14, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                goto skip_2;
                            }
                            higher_amount_other_flags = *(s8 *)frame.text_6;
                            if ((s8)(higher_amount_other_flags & 3) != 0) {
                                if (third_club_index != -1) {
                                    format_text(text_buffer, club_desperate_offer_text, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[third_club_index].name_gender, clubs[third_club_index].name_gender, clubs[bidding_club_index].name, clubs[third_club_index].name, (u32)frame.text_80, offer_fee_text);
                                    goto skip_2;
                                }
                                format_text(text_buffer, compose_offer_news_text_15, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, offer_fee_text, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                goto skip_2;
                            }
                            club_index_scaled_13 = selling_club_index * 9;
                            if ((s8)(higher_amount_other_flags & 2) != 0) {
                                format_text(text_buffer, compose_offer_news_text_15, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_13 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_13 * 64 + 82), clubs[bidding_club_index].name, offer_fee_text, (s32)clubs + selling_club_index * 5 + club_index_scaled_13 * 64 + 56, (u32)frame.text_80);
                                goto skip_2;
                            }
                        } else {
                            if (offer_wording_variant == 1) {
                                format_text(text_buffer, compose_offer_news_text_16, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, (u32)frame.text_80);
                                goto skip_2;
                            }
                            if (offer_wording_variant == 2) {
                                format_text(text_buffer, compose_offer_news_text_17, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, (u32)frame.text_80);
                                goto skip_2;
                            }
                            higher_amount_flags = *(s8 *)frame.text_6;
                            if ((s8)(higher_amount_flags & 1) != 0) {
                                if ((s8)(higher_amount_flags & 2) != 0) {
                                    if (third_club_index != -1) {
                                        format_text(text_buffer, club_desperate_offer_text, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[third_club_index].name_gender, clubs[third_club_index].name_gender, clubs[bidding_club_index].name, clubs[third_club_index].name, (u32)frame.text_80, offer_fee_text);
                                        goto skip_2;
                                    } else {
                                        format_text(text_buffer, compose_offer_news_text_18, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, offer_fee_text, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                        goto skip_2;
                                    }
                                }
                            } else if ((s8)(higher_amount_flags & 2) != 0) {
                                format_text(text_buffer, compose_offer_news_text_18, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, offer_fee_text, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                goto skip_2;
                            }
                        }
                        format_text(text_buffer, compose_offer_news_text_19, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, clubs[selling_club_index].short_name, (u32)frame.text_80);
                        goto skip_2;
                    }
                }
                if (*(s32 *)(frame.text_6 + 6) != 0) {
                    if (offer_wording_variant == 1) {
                        format_text(text_buffer, compose_offer_news_text_20, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, clubs[selling_club_index].short_name, (u32)frame.text_80);
                    } else {
                        club_index_scaled_12 = selling_club_index * 9;
                        if (offer_wording_variant == 2) {
                            format_text(text_buffer, compose_offer_news_text_21, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_12 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_12 * 64 + 82), clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, (s32)clubs + selling_club_index * 5 + club_index_scaled_12 * 64 + 56, (u32)frame.text_80);
                        } else {
                            format_text(text_buffer, compose_offer_news_text_22, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_12 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_12 * 64 + 82), clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, (s32)clubs + selling_club_index * 5 + club_index_scaled_12 * 64 + 56, (u32)frame.text_80);
                        }
                    }
                } else if (offer_wording_variant == 1) {
                    format_text(text_buffer, compose_offer_news_text_23, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, (u32)frame.text_80);
                } else {
                    club_index_scaled_11 = bidding_club_index * 9;
                    if (offer_wording_variant == 2) {
                        format_text(text_buffer, compose_offer_news_text_24, *(s8 *)(bidding_club_index * 5 + club_index_scaled_11 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_11 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_11 * 64], (u32)frame.text_44, &frame.part_210, (u32)frame.text_80);
                    } else {
                        format_text(text_buffer, compose_offer_news_text_25, *(s8 *)(bidding_club_index * 5 + club_index_scaled_11 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_11 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_11 * 64], (u32)frame.text_44, &frame.part_210, (u32)frame.text_80);
                    }
                }
            } else {
                {
                    {
                        Money o_local_100018(v22);
                        format_money_amount((char *)(u32)frame.text_44, 50, ((Cash *)(u8 *)&o_local_100018)->get_converted_amount(6), 6);
                    }
                    if (exchange_player_total == 0) {
                        other_manager_flag_copy = *(s32 *)(frame.text_6 + 6);
                        if (v22 > 0) {
                            if (other_manager_flag_copy != 0) {
                                if (offer_wording_variant == 1) {
                                    format_text(text_buffer, compose_offer_news_text_26, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                } else {
                                    if (offer_wording_variant == 2) {
                                        format_text(text_buffer, compose_offer_news_text_27, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                        goto skip_2;
                                    }
                                    offer_flags = *(s8 *)frame.text_6;
                                    offer_flags_low_bit = offer_flags & 1;
                                    if (offer_flags_low_bit != 0 && (s8)(offer_flags & 2) != 0) {
                                        if (third_club_index != -1) {
                                            format_text(text_buffer, compose_offer_news_text_28, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[third_club_index].name_gender, clubs[third_club_index].name_gender, clubs[bidding_club_index].name, clubs[third_club_index].name, (u32)frame.text_80, (u32)frame.text_44);
                                        } else {
                                            format_text(text_buffer, compose_offer_news_text_29, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                        }
                                    } else if (offer_flags_low_bit != 0 && third_club_index != -1 && v22 >= 0x7a120) {
                                        format_text(text_buffer, club_desperate_offer_text, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[third_club_index].name_gender, clubs[third_club_index].name_gender, clubs[bidding_club_index].name, clubs[third_club_index].name, (u32)frame.text_80, (u32)frame.text_44);
                                    } else {
                                        club_index_scaled_10 = selling_club_index * 9;
                                        if ((s8)(offer_flags & 2) != 0) {
                                            format_text(text_buffer, compose_offer_news_text_29, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_10 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_10 * 64 + 82), clubs[bidding_club_index].name, (u32)frame.text_44, (s32)clubs + selling_club_index * 5 + club_index_scaled_10 * 64 + 56, (u32)frame.text_80);
                                        } else {
                                            format_text(text_buffer, compose_offer_news_text_30, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_10 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_10 * 64 + 82), clubs[bidding_club_index].name, (u32)frame.text_44, (s32)clubs + selling_club_index * 5 + club_index_scaled_10 * 64 + 56, (u32)frame.text_80);
                                        }
                                    }
                                }
                            } else if (offer_wording_variant == 1) {
                                format_text(text_buffer, compose_offer_news_text_31, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, (u32)frame.text_80);
                            } else {
                                club_index_scaled_4 = bidding_club_index * 9;
                                if (offer_wording_variant == 2) {
                                    format_text(text_buffer, compose_offer_news_text_32, *(s8 *)(bidding_club_index * 5 + club_index_scaled_4 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_4 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_4 * 64], (u32)frame.text_44, (u32)frame.text_80);
                                } else {
                                    format_text(text_buffer, compose_offer_news_text_33, *(s8 *)(bidding_club_index * 5 + club_index_scaled_4 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_4 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_4 * 64], (u32)frame.text_44, (u32)frame.text_80);
                                }
                            }
                        } else if (other_manager_flag_copy != 0) {
                            if (offer_wording_variant == 1) {
                                format_text(text_buffer, compose_offer_news_text_34, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, clubs[selling_club_index].short_name, (u32)frame.text_80);
                            } else {
                                club_index_scaled_9 = selling_club_index * 9;
                                if (offer_wording_variant == 2) {
                                    format_text(text_buffer, compose_offer_news_text_35, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_9 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_9 * 64 + 82), clubs[bidding_club_index].name, (s32)clubs + selling_club_index * 5 + club_index_scaled_9 * 64 + 56, (u32)frame.text_80);
                                } else {
                                    format_text(text_buffer, compose_offer_news_text_36, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_9 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_9 * 64 + 82), clubs[bidding_club_index].name, (s32)clubs + selling_club_index * 5 + club_index_scaled_9 * 64 + 56, (u32)frame.text_80);
                                }
                            }
                        } else if (offer_wording_variant == 1) {
                            format_text(text_buffer, compose_offer_news_text_37, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_80);
                        } else {
                            club_index_scaled_8 = bidding_club_index * 9;
                            if (offer_wording_variant == 2) {
                                format_text(text_buffer, compose_offer_news_text_38, *(s8 *)(bidding_club_index * 5 + club_index_scaled_8 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_8 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_8 * 64], (u32)frame.text_80);
                            } else {
                                format_text(text_buffer, compose_offer_news_text_39, *(s8 *)(bidding_club_index * 5 + club_index_scaled_8 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_8 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_8 * 64], (u32)frame.text_80);
                            }
                        }
                    } else {
                        other_manager_flag = *(s32 *)(frame.text_6 + 6);
                        if (v22 > 0) {
                            if (other_manager_flag != 0) {
                                if (offer_wording_variant == 1) {
                                    format_text(text_buffer, compose_offer_news_text_40, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, clubs[selling_club_index].short_name, (u32)frame.text_80);
                                } else {
                                    club_index_scaled_7 = selling_club_index * 9;
                                    if (offer_wording_variant == 2) {
                                        format_text(text_buffer, compose_offer_news_text_41, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_7 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_7 * 64 + 82), clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, (s32)clubs + selling_club_index * 5 + club_index_scaled_7 * 64 + 56, (u32)frame.text_80);
                                    } else {
                                        format_text(text_buffer, compose_offer_news_text_42, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_7 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_7 * 64 + 82), clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, (s32)clubs + selling_club_index * 5 + club_index_scaled_7 * 64 + 56, (u32)frame.text_80);
                                    }
                                }
                            } else if (offer_wording_variant == 1) {
                                format_text(text_buffer, compose_offer_news_text_43, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, (u32)frame.text_44, &frame.part_210, (u32)frame.text_80);
                            } else {
                                club_index_scaled_6 = bidding_club_index * 9;
                                if (offer_wording_variant == 2) {
                                    format_text(text_buffer, compose_offer_news_text_44, *(s8 *)(bidding_club_index * 5 + club_index_scaled_6 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_6 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_6 * 64], (u32)frame.text_44, &frame.part_210, (u32)frame.text_80);
                                } else {
                                    format_text(text_buffer, compose_offer_news_text_45, *(s8 *)(bidding_club_index * 5 + club_index_scaled_6 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_6 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_6 * 64], (u32)frame.text_44, &frame.part_210, (u32)frame.text_80);
                                }
                            }
                        } else if (other_manager_flag != 0) {
                            if (offer_wording_variant == 1) {
                                format_text(text_buffer, compose_offer_news_text_46, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[bidding_club_index].name, &frame.part_210, clubs[selling_club_index].short_name, (u32)frame.text_80);
                            } else {
                                club_index_scaled_5 = selling_club_index * 9;
                                if (offer_wording_variant == 2) {
                                    format_text(text_buffer, compose_offer_news_text_47, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_5 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_5 * 64 + 82), clubs[bidding_club_index].name, &frame.part_210, (s32)clubs + selling_club_index * 5 + club_index_scaled_5 * 64 + 56, (u32)frame.text_80);
                                } else {
                                    format_text(text_buffer, compose_offer_news_text_48, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_5 * 64 + 82), *(s8 *)((s32)clubs + selling_club_index * 5 + club_index_scaled_5 * 64 + 82), clubs[bidding_club_index].name, &frame.part_210, (s32)clubs + selling_club_index * 5 + club_index_scaled_5 * 64 + 56, (u32)frame.text_80);
                                }
                            }
                        } else if (offer_wording_variant == 1) {
                            format_text(text_buffer, compose_offer_news_text_49, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name_gender, clubs[bidding_club_index].name, &frame.part_210, (u32)frame.text_80);
                        } else {
                            club_index_scaled_3 = bidding_club_index * 9;
                            if (offer_wording_variant == 2) {
                                format_text(text_buffer, compose_offer_news_text_50, *(s8 *)(bidding_club_index * 5 + club_index_scaled_3 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_3 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_3 * 64], &frame.part_210, (u32)frame.text_80);
                            } else {
                                format_text(text_buffer, compose_offer_news_text_51, *(s8 *)(bidding_club_index * 5 + club_index_scaled_3 * 64 + (s32)clubs + 55), *(s8 *)(bidding_club_index * 5 + club_index_scaled_3 * 64 + (s32)clubs + 55), &clubs->name[bidding_club_index * 5 + club_index_scaled_3 * 64], &frame.part_210, (u32)frame.text_80);
                            }
                        }
                    }
                }
            }
            skip_2:;
        }
        bidding_club_offset = bidding_club_index * 581;
        a3->set_text(text_buffer);
        if (*(s8 *)(frame.text_6 + 5) != 0 && v22 != 0) {
            Money o_frame_60(v22);
            format_money_amount((char *)(u32)frame.text_44, 50, ((Cash *)(u8 *)&o_frame_60)->get_converted_amount(6), 6);
            format_text(text_buffer, compose_offer_news_text_52, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name, (u32)frame.text_44);
        } else {
            response_status = *(s8 *)(frame.text_6 + 3);
            if (response_status == 1) {
                format_text(text_buffer, compose_offer_news_text_53, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
            } else if (response_status == 5) {
                format_text(text_buffer, compose_offer_news_text_54, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
            } else if (response_status == 2) {
                format_text(text_buffer, compose_offer_news_text_55, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
            } else if (response_status == 17) {
                format_text(text_buffer, compose_offer_news_text_56, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
            } else {
                text_buffer[0] = 0;
                goto go_on_3;
            }
        }
        if (text_buffer[0] != 0) {
            a3->append_text(text_buffer);
        }
        go_on_3:;
        a3->add_replacement(&clubs->name[bidding_club_offset], 2005, bidding_club_offset + (s32)clubs);
        if (selling_club_index != -1) {
            a3->add_replacement(clubs[selling_club_index].short_name, 2005, (s32)&clubs[selling_club_index]);
        }
        bid_person_offset = bid_person_index * 110;
        if (matches_person_identity((Person *)(bid_person_offset + (s32)persons), bid_first_name_index, bid_second_name_index, bid_common_name_index, 0) != 0) {
            a3->add_replacement((char *)(u32)frame.text_80, 2007, bid_person_offset + (s32)persons);
        }
        if (exchange_player_total != 0 && exchange_player_total <= 3 && exchange_player_total > 0) {
            list_offset = 0;
            exchange_players_left = exchange_player_total;
            exchange_name_text = (char *)(u32)frame.text_468;
            do {
                listed_person = (Person *)*(s32 *)((u32)frame.text_1f8 + list_offset);
                if (matches_person_identity(listed_person, (Club *)*(s32 *)((u32)frame.text_204 + list_offset), (Club *)*(s32 *)((u32)frame.text_1ec + list_offset), (char *)*(s32 *)((u32)frame.text_1e0 + list_offset), 0) != 0) {
                    a3->add_replacement(exchange_name_text, 2007, (s32)listed_person);
                }
                list_offset += 4;
                exchange_name_text += 300;
                exchange_players_left--;
            } while (exchange_players_left != 0);
        }
    } else {
        person_index = ((NewsObject *)a1)->get_value(0);
        short_first_name_index = (Club *)((NewsObject *)a1)->get_value(1);
        short_second_name_index = (Club *)((NewsObject *)a1)->get_value(2);
        short_common_name_index = (char *)((NewsObject *)a1)->get_value(3);
        short_news_club_index = ((NewsObject *)a1)->get_value(4);
        format_name_by_indexes(short_first_name_index, short_second_name_index, short_common_name_index, (char *)(u32)frame.text_80, 300, 5, person_index);
        short_news_club_offset = short_news_club_index * 581;
        format_text(text_buffer, compose_offer_news_text_57, ((Club *)(short_news_club_offset + (s32)clubs))->short_name_gender, ((Club *)(short_news_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[short_news_club_offset], (u32)frame.text_80);
        a3->set_text(text_buffer);
        a3->add_replacement(&clubs->short_name[short_news_club_offset], 2005, short_news_club_offset + (s32)clubs);
        short_news_person_offset = person_index * 110;
        if (matches_person_identity((Person *)(short_news_person_offset + (s32)persons), short_first_name_index, short_second_name_index, short_common_name_index, 0) != 0) {
            a3->add_replacement((char *)(u32)frame.text_80, 2007, short_news_person_offset + (s32)persons);
        }
    }
}

// fn_008d5170 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_offer_update_news(TransferOffer *offer, s16 response)
{
    s32 choice_1;
    char clubs_2[120];
    s32 left;
    s8 club_count_2;
    Club **club_slot;
    Club *own_club;
    Club *club;
    Club *buying_club;
    s32 shown_division;
    s32 shown_club;
    s32 shown_club_id;
    Person *person;
    person = &persons[(s32)offer->person_id];
    buying_club = &clubs[(s32)offer->buying_club_id];
    own_club = club_unless_5(person);
    if (offer->status != 2) {
        choice_1 = 46;
    } else {
        choice_1 = 45;
    }
    club_count_2 = collect_interested_clubs(offer, choice_1, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        shown_club = (s32)club_unless_5(person);
        if (club_is_5(person) != 0) {
            shown_club = 0;
        }
        if (response == 6 && offer->is_free_signing != 0) {
            shown_club = 0;
        }
        Message news(4001, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (shown_club != 0) {
            shown_club_id = *(s32 *)shown_club;
        } else {
            shown_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(4, shown_club_id);
        ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
        ((NewsObject *)&news)->set_value(6, (s32)offer->exchange_list);
        ((NewsObject *)&news)->set_value(7, offer->status);
        ((NewsObject *)&news)->set_value(8, response);
        ((NewsObject *)&news)->set_value(9, offer->loan_flag);
        ((NewsObject *)&news)->set_value(10, ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1));
        if (shown_club != 0 && (shown_division = *(s32 *)(shown_club + 87)) != 0) {
            ((NewsObject *)&news)->set_value(11, *(s32 *)shown_division);
        } else {
            ((NewsObject *)&news)->set_value(11, -1);
        }
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            left = club_count_2;
            do {
                club = *club_slot;
                if (club != buying_club && club != own_club) {
                    ((NewsObject *)&news)->set_value(12, 0);
                } else {
                    ((NewsObject *)&news)->set_value(12, 1);
                }
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008d5420 plays
#pragma pack(1)
void before() {}

void TransferManager::compose_offer_response_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[300];
        char text_130[200];
        char text_1f8[1048];
        char text_610[250];
        char text_70a[1002];
        u8 unused_af4[12];
    } frame;
    u8 frame__0[4];
    char *brief_common_name;
    Club *brief_second_name;
    Club *brief_first_name;
    char *full_common_name;
    Club *full_second_name;
    Club *full_first_name;
    s8 *reason_line_cursor;
    if (full_text != 0) {
        s32 full_person_index = news->get_value(0);
        full_first_name = (Club *)news->get_value(1);
        full_second_name = (Club *)news->get_value(2);
        full_common_name = (char *)news->get_value(3);
        s32 selling_club_index = news->get_value(4);
        s32 buying_club_index = news->get_value(5);
        s32 exchange_list_value = news->get_value(6);
        s8 response_type = news->get_value(7);
        s32 reason_flags = news->get_value(8);
        s8 loan_flag = news->get_value(9);
        s32 v23 = news->get_value(10);
        s32 competition_index = news->get_value(11);
        s32 recipient_is_party = news->get_value(12);
        format_name_by_indexes(full_first_name, full_second_name, full_common_name, frame.text_4, 300, 1, full_person_index);
        if (v23 != 0) {
            Money o_frame_4(v23);
            format_money_amount(frame.text_130, 200, ((Cash *)(u8 *)&o_frame_4)->get_converted_amount(6), 6);
        }
        if (response_type == 2) {
            *(s8 *)(u8 (*)[1048])(s32)frame.text_1f8 = 0;
            reason_line_cursor = (s8 *)frame.text_610;
            for (s32 count = 5; count != 0; count--) {
                *reason_line_cursor = 0;
                reason_line_cursor += 250;
            }
            s32 first_reason_count = 0;
            s8 reason_count = 0;
            if ((s8)(reason_flags & 10) == 0) {
                s32 reason_bit_512 = reason_flags & 512;
                *(s32 *)&frame__0 = reason_bit_512;
                if ((s16)reason_bit_512 != 0) {
                    format_text(frame.text_610, compose_offer_response_news_text_1);
                    first_reason_count = 1;
                }
                s8 saved_reason_count = first_reason_count;
                reason_count = first_reason_count;
                s16 reason_bit_1024 = reason_flags & 1024;
                if (reason_bit_1024 != 0) {
                    reason_count = saved_reason_count;
                    if ((s16)reason_bit_512 == 0) {
                        format_text((char *)((u32)frame.text_610 + (s8)first_reason_count * 250), compose_offer_response_news_text_2);
                        reason_count = first_reason_count + 1;
                    }
                }
                if (reason_count < 2) {
                    if ((s16)(reason_flags & 256) != 0) {
                        format_text((char *)((u32)frame.text_610 + reason_count * 250), compose_offer_response_news_text_3);
                        reason_count++;
                    }
                    if (reason_count < 2) {
                        s16 reason_bit_2048 = reason_flags & 2048;
                        if (reason_bit_2048 != 0) {
                            format_text((char *)((u32)frame.text_610 + reason_count * 250), compose_offer_response_news_text_4);
                            reason_count++;
                        }
                        if (reason_count < 2) {
                            if ((s16)(reason_flags & 0x1000) != 0 && reason_bit_2048 == 0) {
                                format_text((char *)((u32)frame.text_610 + reason_count * 250), compose_offer_response_news_text_5, competitions[competition_index].short_name_gender, competitions[competition_index].short_name_gender, competitions[competition_index].short_name);
                                reason_count++;
                            }
                            if (reason_count < 2 && (s16)(reason_flags & 0x2000) != 0 && *(s16 *)&frame__0 == 0 && reason_bit_1024 == 0) {
                                format_text((char *)((u32)frame.text_610 + reason_count * 250), compose_offer_response_news_text_6);
                                reason_count++;
                            }
                        }
                    }
                }
            }
            switch (reason_count) {
            case 2:
                format_text(frame.text_1f8, refusal_reason_format, frame.text_610, frame.text_70a);
                break;
            case 1:
                print_to_text(frame.text_1f8, string_format, frame.text_610);
                break;
            default:
                ;
            }
            if (exchange_list_value == 0) {
                if ((s16)reason_flags == 0) {
                    if (loan_flag == 1) {
                        s32 zero_case_times_nine = buying_club_index * 9;
                        if (recipient_is_party != 0) {
                            format_text(text_buffer, compose_offer_response_news_text_7, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, *(s8 *)((s32)clubs + buying_club_index * 5 + zero_case_times_nine * 64 + 82), *(s8 *)((s32)clubs + buying_club_index * 5 + zero_case_times_nine * 64 + 82), clubs[selling_club_index].short_name, (s32)clubs + buying_club_index * 5 + zero_case_times_nine * 64 + 56, frame.text_4);
                        } else {
                            format_text(text_buffer, compose_offer_response_news_text_8, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, *(s8 *)((s32)clubs + buying_club_index * 5 + zero_case_times_nine * 64 + 82), *(s8 *)((s32)clubs + buying_club_index * 5 + zero_case_times_nine * 64 + 82), clubs[selling_club_index].short_name, (s32)clubs + buying_club_index * 5 + zero_case_times_nine * 64 + 56, frame.text_4);
                        }
                    } else if (v23 != 0) {
                        if (recipient_is_party != 0) {
                            format_text(text_buffer, compose_offer_response_news_text_9, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                        } else {
                            format_text(text_buffer, compose_offer_response_news_text_10, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                        }
                    } else if (recipient_is_party != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_11, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_12, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if ((s16)reason_flags == 5) {
                    if (v23 != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_13, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, frame.text_4, clubs[buying_club_index].short_name);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_14, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_4, clubs[buying_club_index].short_name);
                    }
                } else if ((s16)reason_flags == 35) {
                    s32 thirty_five_case_times_nine = buying_club_index * 9;
                    if (v23 != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_15, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, *(s8 *)((s32)clubs + buying_club_index * 5 + thirty_five_case_times_nine * 64 + 82), *(s8 *)((s32)clubs + buying_club_index * 5 + thirty_five_case_times_nine * 64 + 82), clubs[selling_club_index].short_name, frame.text_130, frame.text_4, (s32)clubs + buying_club_index * 5 + thirty_five_case_times_nine * 64 + 56);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_16, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, *(s8 *)((s32)clubs + buying_club_index * 5 + thirty_five_case_times_nine * 64 + 82), *(s8 *)((s32)clubs + buying_club_index * 5 + thirty_five_case_times_nine * 64 + 82), clubs[selling_club_index].short_name, frame.text_4, (s32)clubs + buying_club_index * 5 + thirty_five_case_times_nine * 64 + 56);
                    }
                } else if ((s16)reason_flags == 6) {
                    if (selling_club_index != -1) {
                        format_text(text_buffer, compose_offer_response_news_text_17, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, 100, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_18, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, frame.text_4, clubs[buying_club_index].short_name);
                    }
                } else if ((s16)reason_flags == 10) {
                    if (v23 != 0) {
                        if (recipient_is_party != 0) {
                            format_text(text_buffer, compose_offer_response_news_text_19, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                        } else {
                            format_text(text_buffer, compose_offer_response_news_text_20, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                        }
                    } else if (recipient_is_party != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_21, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_22, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if (v23 != 0) {
                    if (recipient_is_party != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_23, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_24, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                    }
                } else if (recipient_is_party != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_25, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_26, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                }
            } else if ((s16)reason_flags == 0) {
                if (v23 != 0) {
                    if (recipient_is_party != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_27, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_28, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if (recipient_is_party != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_29, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_30, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                }
            } else if ((s16)reason_flags == 5) {
                if (v23 != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_31, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_32, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                }
            } else if ((s16)reason_flags == 35) {
                if (v23 != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_33, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_34, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                }
            } else if ((s16)reason_flags == 6) {
                format_text(text_buffer, compose_offer_response_news_text_35, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
            } else if ((s16)reason_flags == 10) {
                if (v23 != 0) {
                    if (recipient_is_party != 0) {
                        format_text(text_buffer, compose_offer_response_news_text_36, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_37, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if (recipient_is_party != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_38, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_39, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4);
                }
            } else if (v23 != 0) {
                if (recipient_is_party != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_40, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_41, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, frame.text_130, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                }
            } else {
                if (recipient_is_party != 0) {
                    format_text(text_buffer, compose_offer_response_news_text_42, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_43, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, clubs[buying_club_index].short_name, frame.text_4, frame.text_1f8);
                }
            }
        } else {
            if (exchange_list_value == 0) {
                if ((s16)reason_flags == 0) {
                    if (selling_club_index != -1) {
                        format_text(text_buffer, compose_offer_response_news_text_44, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_45, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if ((s16)reason_flags == 22) {
                    format_text(text_buffer, compose_offer_response_news_text_46, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 3) {
                    format_text(text_buffer, compose_offer_response_news_text_47, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 4) {
                    if (selling_club_index != -1) {
                        format_text(text_buffer, compose_offer_response_news_text_48, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_49, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if ((s16)reason_flags == 34) {
                    if (selling_club_index != -1) {
                        format_text(text_buffer, compose_offer_response_news_text_50, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                    } else {
                        format_text(text_buffer, compose_offer_response_news_text_51, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name, frame.text_4);
                    }
                } else if ((s16)reason_flags == 6) {
                    format_text(text_buffer, compose_offer_response_news_text_17, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, 100, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 2) {
                    format_text(text_buffer, compose_offer_response_news_text_52, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                }
            } else {
                if ((s16)reason_flags == 0) {
                    format_text(text_buffer, compose_offer_response_news_text_53, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 3) {
                    format_text(text_buffer, compose_offer_response_news_text_54, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 4) {
                    format_text(text_buffer, compose_offer_response_news_text_55, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 34) {
                    format_text(text_buffer, compose_offer_response_news_text_56, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 6) {
                    format_text(text_buffer, compose_offer_response_news_text_35, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                } else if ((s16)reason_flags == 2) {
                    format_text(text_buffer, compose_offer_response_news_text_52, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[buying_club_index].short_name, clubs[selling_club_index].short_name, frame.text_4);
                }
            }
        }
        comp_text->set_text(text_buffer);
        if (selling_club_index != -1) {
            comp_text->add_replacement(clubs[selling_club_index].short_name, 2005, (s32)&clubs[selling_club_index]);
        }
        comp_text->add_replacement(clubs[buying_club_index].short_name, 2005, (s32)&clubs[buying_club_index]);
        s32 full_person_offset = full_person_index * 110;
        if (matches_person_identity((Person *)(full_person_offset + (s32)persons), full_first_name, full_second_name, full_common_name, 0) != 0) {
            comp_text->add_replacement(frame.text_4, 2007, full_person_offset + (s32)persons);
        }
        if (competition_index != -1) {
            comp_text->add_replacement(competitions[competition_index].short_name, 2000, (s32)&competitions[competition_index]);
        }
    } else {
        s32 person_index = news->get_value(0);
        brief_first_name = (Club *)news->get_value(1);
        brief_second_name = (Club *)news->get_value(2);
        brief_common_name = (char *)news->get_value(3);
        s32 brief_buying_club_index = news->get_value(5);
        s8 brief_response_type = news->get_value(7);
        s16 brief_reason_flags = news->get_value(8);
        s8 brief_loan_flag = news->get_value(9);
        format_name_by_indexes(brief_first_name, brief_second_name, brief_common_name, frame.text_4, 300, 5, person_index);
        if (brief_response_type == 2) {
            if (brief_reason_flags != 6) {
                if (brief_loan_flag == 1) {
                    format_text(text_buffer, compose_offer_response_news_text_57, frame.text_4);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_58, frame.text_4);
                }
            } else {
                format_text(text_buffer, compose_offer_response_news_text_59, 100, frame.text_4);
            }
        } else if (brief_response_type == 3) {
            if (brief_reason_flags == 0) {
                if (brief_loan_flag == 1) {
                    format_text(text_buffer, compose_offer_response_news_text_60, frame.text_4);
                } else {
                    format_text(text_buffer, compose_offer_response_news_text_61, frame.text_4);
                }
            } else if ((s8)(brief_reason_flags & 2) != 0) {
                format_text(text_buffer, compose_offer_response_news_text_62, clubs[brief_buying_club_index].short_name_gender, clubs[brief_buying_club_index].short_name_gender, clubs[brief_buying_club_index].short_name, frame.text_4);
            } else {
                format_text(text_buffer, compose_offer_response_news_text_59, 100, frame.text_4);
            }
        }
        comp_text->set_text(text_buffer);
        s32 brief_person_offset = person_index * 110;
        if (matches_person_identity((Person *)(brief_person_offset + (s32)persons), brief_first_name, brief_second_name, brief_common_name, 0) != 0) {
            comp_text->add_replacement(frame.text_4, 2007, brief_person_offset + (s32)persons);
        }
    }
}

// fn_008d6bf0 plays
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

void TransferManager::post_counter_offer_news(TransferOffer2 *counter, TransferOffer *offer)
{
    char clubs_2[120];
    Club **club_slot;
    Person *exchange_person;
    LinkedList *exchange;
    Person *person;
    s8 exchange_count = 0;
    person = &persons[counter->person_id];
    s8 club_count_2 = collect_interested_clubs(offer, 1, (u32)clubs_2, 30);
    Message news(4002, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, counter->club_id);
    s32 club_pointer = (s32)club_unless_5(person);
    ((NewsObject *)&news)->set_value(5, *(s32 *)club_pointer);
    ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
    ((NewsObject *)&news)->set_value(7, (s32)offer->news_serial);
    ((NewsObject *)&news)->set_value(8, (s32)counter->field_20);
    ((NewsObject *)&news)->set_value(9, (s32)counter->field_24);
    ((NewsObject *)&news)->set_value(10, counter->fee);
    ((NewsObject *)&news)->set_value(11, offer->status);
    ((NewsObject *)&news)->set_value(12, counter->get_total_value(0, 1, 0, 1));
    exchange = counter->exchange_list;
    s8 value_index = 14;
    if (exchange != 0) {
        exchange->current_node = exchange->head_node;
        s32 item = counter->exchange_list->next_item();
        if (item != 0) {
            do {
                exchange_person = &persons[*(s32 *)item];
                if (exchange_count < 3) {
                    ((NewsObject *)&news)->set_value(value_index, exchange_person->id);
                    ((NewsObject *)&news)->set_value((s8)(value_index + 1), exchange_person->first_name->id);
                    ((NewsObject *)&news)->set_value((s8)(value_index + 2), exchange_person->second_name->id);
                    s8 next_value_index = value_index + 4;
                    ((NewsObject *)&news)->set_value((s8)(value_index + 3), exchange_person->common_name->id);
                    value_index = next_value_index;
                }
                exchange_count++;
                item = counter->exchange_list->next_item();
            } while (item != 0);
        }
    }
    ((NewsObject *)&news)->set_value(13, exchange_count);
    if (club_count_2 > 0) {
        s32 left = club_count_2;
        club_slot = (Club **)clubs_2;
        do {
            news_manager->send_to_club((char *)&news, *club_slot);
            club_slot++;
            left--;
        } while (left != 0);
    }
}

// fn_008d6e80 plays alone
#include "game.h"
struct T {

};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

void TransferManager::compose_counter_offer_news(NewsObject2 *news, s32 wants_body, CompText *comp_text)
{
    struct Frame {
        u8 unused_0[4];
        s32 list_4[3];
        s32 list_10[3];
        s32 list_1c[3];
        s32 list_28[3];
        char text_34[52];
        char text_68[52];
        char text_9c[300];
        s8 part_1c8;
        char text_1c9[399];
        char text_358[300];
        char text_484[300];
        char text_5b0[300];
        u8 unused_6dc[12];
    } frame;
    char raised_fee_slot[28];
    s32 brief_person_offset;
    s32 person_index;
    char *brief_common_name;
    Club *brief_second_name;
    Club *brief_first_name;
    Club *buying_club_index;
    s32 brief_club_index;
    s32 offer_state;
    s8 offer_status;
    TransferOffer *offer_record;
    TransferOffer **v11;
    s32 offer_index;
    TransferManager *transfer_manager;
    u8 stored_state;
    s32 listed_left;
    s8 listed_count;
    Person *listed_person;
    s32 list_offset;
    char *text;
    s32 subject_person_offset;
    char *subject_common_name;
    Club *subject_second_name;
    Club *subject_first_name;
    s32 message_club_offset;
    s32 message_club_index;
    s32 lower_ninefold_index;
    s32 raised_ninefold_index;
    s32 v28;
    s32 v29;
    s8 listed_total;
    s32 listed_person_index;
    s8 listed_index;
    char *listed_common_name;
    Club *listed_second_name;
    Club *listed_first_name;
    s8 value_index;
    s8 next_value_index;
    s8 listed_limit;
    Person *bid_person;
    value_index = 14;
    person_index = ((NewsObject *)news)->get_value(0);
    buying_club_index = (Club *)((NewsObject *)news)->get_value(4);
    stored_state = ((NewsObject *)news)->get_value(11);
    offer_state = stored_state;
    if (stored_state == 1) {
        offer_index = ((NewsObject *)news)->get_value(6);
        bid_person = (Person *)((NewsObject *)news)->get_value(7);
        transfer_manager = all_transfers;
        v11 = (TransferOffer **)transfer_manager->offer_records;
        if (offer_index < transfer_manager->offer_total) {
            v11 = &v11[offer_index];
        }
        offer_record = *v11;
        if (offer_record != 0 && offer_record->news_serial == bid_person) {
            offer_status = offer_record->status;
            if (offer_status != 1) {
                offer_state = (u8)offer_status;
                news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 11, offer_status, 0);
            }
        } else if (offer_record != 0 && person_index == (s32)offer_record->person_id && buying_club_index == offer_record->buying_club_id) {
            offer_state = 0;
            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 11, 0, 0);
        } else {
            offer_state = 4;
            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 11, 4, 0);
        }
    }
    if (wants_body != 0) {
        frame.part_1c8 = *(s8 *)empty_text;
        memset((s32 *)frame.text_1c9, 0, 399);
        subject_first_name = (Club *)((NewsObject *)news)->get_value(1);
        subject_second_name = (Club *)((NewsObject *)news)->get_value(2);
        subject_common_name = (char *)((NewsObject *)news)->get_value(3);
        message_club_index = ((NewsObject *)news)->get_value(5);
        v28 = ((NewsObject *)news)->get_value(10);
        *(s32 *)&raised_fee_slot = ((NewsObject *)news)->get_value(12);
        listed_count = ((NewsObject *)news)->get_value(13);
        if (listed_count != 0) {
            listed_index = 0;
            listed_total = listed_count;
            while (1) {
                listed_limit = listed_total;
                if (listed_total >= 3) {
                    listed_limit = 3;
                }
                if (listed_index < listed_limit) {
                    listed_person_index = ((NewsObject *)news)->get_value(value_index);
                    frame.list_10[listed_index] = (s32)&persons[listed_person_index];
                    listed_first_name = (Club *)((NewsObject *)news)->get_value((s8)(value_index + 1));
                    frame.list_28[listed_index] = (s32)listed_first_name;
                    listed_second_name = (Club *)((NewsObject *)news)->get_value((s8)(value_index + 2));
                    frame.list_4[listed_index] = (s32)listed_second_name;
                    next_value_index = value_index + 4;
                    listed_common_name = (char *)((NewsObject *)news)->get_value((s8)(value_index + 3));
                    frame.list_1c[listed_index] = (s32)listed_common_name;
                    format_name_by_indexes(listed_first_name, listed_second_name, listed_common_name, (char *)((u32)frame.text_358 + listed_index * 300), 300, 1, listed_person_index);
                    listed_index++;
                    value_index = next_value_index;
                    listed_total = listed_count;
                } else {
                    break;
                }
            }
            if (listed_total == 1) {
                strcpy((char *)&frame.part_1c8, frame.text_358);
            } else if (listed_total == 2) {
                format_text((char *)&frame.part_1c8, offer_two_players_text, frame.text_358, frame.text_484);
            } else if (listed_total == 3) {
                format_text((char *)&frame.part_1c8, offer_players_list_text, frame.text_358, frame.text_484, frame.text_5b0);
            } else {
                write_number_word(listed_total, frame.text_68, 50, 1);
                format_text((char *)&frame.part_1c8, player_number_format, frame.text_68);
            }
        }
        format_name_by_indexes(subject_first_name, subject_second_name, subject_common_name, frame.text_9c, 300, 1, person_index);
        v29 = *(s32 *)&raised_fee_slot;
        if (v29 > v28) {
            Money o_frame_20(v29);
            format_money_amount(frame.text_34, 50, ((Cash *)(u8 *)&o_frame_20)->get_converted_amount(6), 6);
            raised_ninefold_index = message_club_index * 9;
            if (listed_count == 0) {
                format_text(text_buffer, compose_counter_offer_news_text_1, *(s8 *)((s32)clubs + message_club_index * 5 + raised_ninefold_index * 64 + 82), *(s8 *)((s32)clubs + message_club_index * 5 + raised_ninefold_index * 64 + 82), (s32)clubs + message_club_index * 5 + raised_ninefold_index * 64 + 56, frame.text_34, frame.text_9c);
            } else {
                format_text(text_buffer, compose_counter_offer_news_text_2, *(s8 *)((s32)clubs + message_club_index * 5 + raised_ninefold_index * 64 + 82), *(s8 *)((s32)clubs + message_club_index * 5 + raised_ninefold_index * 64 + 82), (s32)clubs + message_club_index * 5 + raised_ninefold_index * 64 + 56, frame.text_34, &frame.part_1c8, frame.text_9c);
            }
        } else {
            Money o_frame_1c(v28);
            format_money_amount(frame.text_34, 50, ((Cash *)(u8 *)&o_frame_1c)->get_converted_amount(6), 6);
            if (listed_count == 0) {
                if (v28 > 0) {
                    format_text(text_buffer, compose_counter_offer_news_text_3, clubs[message_club_index].short_name_gender, clubs[message_club_index].short_name_gender, clubs[message_club_index].short_name, frame.text_34, frame.text_9c);
                } else {
                    format_text(text_buffer, compose_counter_offer_news_text_4, clubs[message_club_index].short_name_gender, clubs[message_club_index].short_name_gender, clubs[message_club_index].short_name, frame.text_9c);
                }
            } else {
                lower_ninefold_index = message_club_index * 9;
                if (v28 > 0) {
                    format_text(text_buffer, compose_counter_offer_news_text_5, *(s8 *)((s32)clubs + message_club_index * 5 + lower_ninefold_index * 64 + 82), *(s8 *)((s32)clubs + message_club_index * 5 + lower_ninefold_index * 64 + 82), (s32)clubs + message_club_index * 5 + lower_ninefold_index * 64 + 56, frame.text_34, &frame.part_1c8, frame.text_9c);
                } else {
                    format_text(text_buffer, compose_counter_offer_news_text_6, *(s8 *)((s32)clubs + message_club_index * 5 + lower_ninefold_index * 64 + 82), *(s8 *)((s32)clubs + message_club_index * 5 + lower_ninefold_index * 64 + 82), (s32)clubs + message_club_index * 5 + lower_ninefold_index * 64 + 56, &frame.part_1c8, frame.text_9c);
                }
            }
        }
        message_club_offset = message_club_index * 581;
        comp_text->set_text(text_buffer);
        if ((s8)offer_state == 3) {
            format_text(text_buffer, compose_counter_offer_news_text_7, clubs[(s32)buying_club_index].short_name_gender, clubs[(s32)buying_club_index].short_name_gender, clubs[(s32)buying_club_index].short_name);
        } else if ((s8)offer_state == 0) {
            format_text(text_buffer, compose_counter_offer_news_text_8, clubs[(s32)buying_club_index].short_name_gender, clubs[(s32)buying_club_index].short_name_gender, clubs[(s32)buying_club_index].short_name);
        } else {
            text_buffer[0] = 0;
        }
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
        }
        comp_text->add_replacement(clubs[(s32)buying_club_index].short_name, 2005, (s32)&clubs[(s32)buying_club_index]);
        comp_text->add_replacement(&clubs->short_name[message_club_offset], 2005, (s32)clubs + message_club_offset);
        subject_person_offset = person_index * 110;
        if (matches_person_identity((Person *)(subject_person_offset + (s32)persons), subject_first_name, subject_second_name, subject_common_name, 0) != 0) {
            comp_text->add_replacement(frame.text_9c, 2007, subject_person_offset + (s32)persons);
        }
        if (listed_count != 0 && listed_count <= 3 && listed_count > 0) {
            listed_left = listed_count;
            list_offset = 0;
            text = frame.text_358;
            do {
                listed_person = (Person *)*(s32 *)((u32)frame.list_10 + list_offset);
                if (matches_person_identity(listed_person, (Club *)*(s32 *)((u32)frame.list_28 + list_offset), (Club *)*(s32 *)((u32)frame.list_4 + list_offset), (char *)*(s32 *)((u32)frame.list_1c + list_offset), 0) != 0) {
                    comp_text->add_replacement(text, 2007, (s32)listed_person);
                }
                list_offset += 4;
                text += 300;
                listed_left--;
            } while (listed_left != 0);
        }
    } else {
        brief_first_name = (Club *)((NewsObject *)news)->get_value(1);
        brief_second_name = (Club *)((NewsObject *)news)->get_value(2);
        brief_common_name = (char *)((NewsObject *)news)->get_value(3);
        brief_club_index = ((NewsObject *)news)->get_value(5);
        format_name_by_indexes(brief_first_name, brief_second_name, brief_common_name, frame.text_9c, 300, 5, person_index);
        format_text(text_buffer, compose_counter_offer_news_text_9, clubs[brief_club_index].short_name_gender, clubs[brief_club_index].short_name_gender, clubs[brief_club_index].short_name, frame.text_9c);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[(s32)buying_club_index].short_name, 2005, (s32)&clubs[(s32)buying_club_index]);
        brief_person_offset = person_index * 110;
        if (matches_person_identity((Person *)(brief_person_offset + (s32)persons), brief_first_name, brief_second_name, brief_common_name, 0) != 0) {
            comp_text->add_replacement(frame.text_9c, 2007, brief_person_offset + (s32)persons);
        }
    }
}

// fn_008d76d0 exact
struct Bits0_6 {
    u8 field : 6;
};

Club *TransferManager::post_offer_accepted_news(TransferOffer *offer)
{
    char clubs_2[120];
    Club *result;
    Club **club_slot;
    s32 own_club_id;
    Club *own_club;
    Person *contract;
    Person *person;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    s8 club_count_2 = collect_interested_clubs(offer, 45, (u32)clubs_2, 30);
    Message news(4003, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    if (own_club != 0) {
        own_club_id = own_club->id;
    } else {
        own_club_id = -1;
    }
    ((NewsObject *)&news)->set_value(4, own_club_id);
    ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
    ((NewsObject *)&news)->set_value(6, (s32)offer->exchange_list);
    ((NewsObject *)&news)->set_value(7, (s32)offer->offer_id);
    ((NewsObject *)&news)->set_value(8, (s32)offer->news_serial);
    result = (Club *)((NewsObject *)&news)->set_value(9, offer->loan_flag);
    if (club_count_2 > 0) {
        club_slot = (Club **)clubs_2;
        s32 left = club_count_2;
        do {
            result = news_manager->send_to_club((char *)&news, *club_slot);
            club_slot++;
            left--;
        } while (left != 0);
    }
    return result;
}

// fn_008d7870 plays
char *TransferManager::compose_offer_accepted_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *name_gender;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full_text != 0) {
        Club *manager_club = 0;
        ManagerPerson *manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager != 0) {
            manager_club = manager->club;
        }
        s32 person_id = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 seller_id = news->get_value(4);
        s32 buyer_id = news->get_value(5);
        s32 status = news->get_value(6);
        s8 loan_flag = news->get_value(9);
        {
            char person_name[300];
            format_name_by_indexes(first_index_2, second_index_2, common_index, person_name, 300, 1, person_id);
            if (status == 0) {
                if (seller_id == -1) {
                    format_text(text_buffer, compose_offer_accepted_news_text_1, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                } else if (loan_flag == 1) {
                    if (manager_club != 0 && manager_club->id == buyer_id) {
                        format_text(text_buffer, compose_offer_accepted_news_text_2, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                    } else {
                        format_text(text_buffer, compose_offer_accepted_news_text_3, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                    }
                } else if (manager_club != 0 && manager_club->id == buyer_id) {
                    format_text(text_buffer, compose_offer_accepted_news_text_4, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                } else {
                    format_text(text_buffer, compose_offer_accepted_news_text_5, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                }
            } else {
                format_text(text_buffer, compose_offer_accepted_news_text_6, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
            }
            s32 buyer_offset = buyer_id * 581;
            comp_text->set_text(text_buffer);
            if (seller_id > -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            comp_text->add_replacement(&clubs->short_name[buyer_offset], 2005, buyer_offset + (s32)clubs);
            s32 person_offset = person_id * 110;
            result_2 = (char *)matches_person_identity((Person *)(person_offset + (s32)persons), first_index_2, second_index_2, common_index, 0);
            if (result_2 != 0) {
                return comp_text->add_replacement(person_name, 2007, person_offset + (s32)persons);
            }
        }
        return result_2;
    }
    s32 person_index = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_gender = (char *)news->get_value(3);
    s32 club_index = news->get_value(4);
    s8 text_variant = news->get_value(9);
    {
        char arguments[300];
        format_name_by_indexes(first_index, second_index, name_gender, arguments, 300, 5, person_index);
        if (club_index == -1) {
            format_text(text_buffer, compose_offer_accepted_news_text_7, arguments);
        } else if (text_variant == 1) {
            format_text(text_buffer, compose_offer_accepted_news_text_8, arguments);
        } else {
            format_text(text_buffer, compose_offer_accepted_news_text_9, arguments);
        }
        comp_text->set_text(text_buffer);
        s32 person_index_scaled = person_index * 110;
        result = (char *)matches_person_identity((Person *)(person_index_scaled + (s32)persons), first_index, second_index, name_gender, 0);
        if (result != 0) {
            return comp_text->add_replacement(arguments, 2007, person_index_scaled + (s32)persons);
        }
    }
    return result;
}

// fn_008d7cd0 exact
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void TransferManager::post_contract_talks_news(TransferOffer *offer)
{
    Club *own_club;
    Person *contract;
    Club *clubs_2;
    Person *exchange_person;
    LinkedList *exchange;
    Club *buying_club;
    s32 own_club_id;
    Person *person;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs_2[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    buying_club = &clubs_2[(s32)offer->buying_club_id];
    if (((T *)news_manager)->does_club_have_human_manager((s32)buying_club) != 0) {
        Message news(4012, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (own_club != 0) {
            own_club_id = own_club->id;
        } else {
            own_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(4, own_club_id);
        ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
        ((NewsObject *)&news)->set_value(7, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(8, (s32)offer->news_serial);
        ((NewsObject *)&news)->set_value(9, 0);
        ((NewsObject *)&news)->set_value(10, 0);
        news_manager->send_to_club((char *)&news, buying_club);
    }
    if (own_club != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)own_club) != 0) {
        exchange = offer->exchange_list;
        if (exchange != 0) {
            exchange->current_node = exchange->head_node;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    exchange_person = &persons[*(s32 *)item];
                    {
                        Message o_frame_e0(4012, 0);
                        ((NewsObject *)&o_frame_e0)->set_value(0, exchange_person->id);
                        ((NewsObject *)&o_frame_e0)->set_value(1, exchange_person->first_name->id);
                        ((NewsObject *)&o_frame_e0)->set_value(2, exchange_person->second_name->id);
                        ((NewsObject *)&o_frame_e0)->set_value(3, exchange_person->common_name->id);
                        ((NewsObject *)&o_frame_e0)->set_value(4, (s32)offer->buying_club_id);
                        ((NewsObject *)&o_frame_e0)->set_value(5, own_club->id);
                        ((NewsObject *)&o_frame_e0)->set_value(7, (s32)offer->offer_id);
                        ((NewsObject *)&o_frame_e0)->set_value(8, (s32)offer->news_serial);
                        ((NewsObject *)&o_frame_e0)->set_value(9, 0);
                        ((NewsObject *)&o_frame_e0)->set_value(10, 1);
                        news_manager->send_to_club((char *)&o_frame_e0, own_club);
                    }
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            }
        }
    }
}

// fn_008d7fb0 plays
struct T {

};

void TransferManager::compose_contract_talks_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    char *name_key;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    Club *clubs_2;
    TransferOffer *offer;
    TransferOffer **transfer_offer;
    TransferManager *transfer_manager;
    Person *news_person;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    s8 state = ((NewsObject *)news)->get_value(9);
    if (state == 0) {
        s32 offer_index = ((NewsObject *)news)->get_value(7);
        news_person = (Person *)((NewsObject *)news)->get_value(8);
        transfer_manager = all_transfers;
        transfer_offer = (TransferOffer **)transfer_manager->offer_records;
        if (offer_index < transfer_manager->offer_total) {
            transfer_offer = &transfer_offer[offer_index];
        }
        offer = *transfer_offer;
        if (offer != 0 && offer->news_serial == news_person) {
            state = offer->get_club_status((Club *)person_id);
            if (state != 0) {
                news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, state, 0);
            }
        }
    }
    if (full_text != 0) {
        first_index_2 = (Club *)((NewsObject *)news)->get_value(1);
        second_index_2 = (Club *)((NewsObject *)news)->get_value(2);
        common_index = (char *)((NewsObject *)news)->get_value(3);
        s32 seller_id = ((NewsObject *)news)->get_value(4);
        s32 buyer_id = ((NewsObject *)news)->get_value(5);
        s32 refused = ((NewsObject *)news)->get_value(10);
        {
            char person_name[300];
            format_name_by_indexes(first_index_2, second_index_2, common_index, person_name, 300, 1, person_id);
            s32 buyer_offset = buyer_id * 581;
            s32 seller_offset = seller_id * 581;
            format_text(text_buffer, compose_contract_talks_news_text_1, ((Club *)(seller_offset + (s32)clubs))->short_name_gender, ((Club *)(seller_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, &clubs->short_name[seller_offset], &clubs->short_name[buyer_offset], person_name);
            comp_text->set_text(text_buffer);
            if (state == 1) {
                format_text(text_buffer, compose_contract_talks_news_text_2, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_offset + (s32)clubs))->short_name_gender, &clubs->short_name[buyer_offset]);
            } else if (state == 4) {
                clubs_2 = clubs;
                s32 arguments = ((Club *)(buyer_offset + (s32)clubs_2))->short_name_gender;
                if (refused != 0) {
                    format_text(text_buffer, compose_contract_talks_news_text_3, arguments, arguments, &clubs_2->short_name[buyer_offset]);
                } else {
                    format_text(text_buffer, compose_contract_talks_news_text_4, arguments, arguments, &clubs_2->short_name[buyer_offset]);
                }
            } else {
                text_buffer[0] = 0;
            }
            comp_text->append_text(text_buffer);
            if (seller_id > -1) {
                comp_text->add_replacement(&clubs->short_name[seller_offset], 2005, seller_offset + (s32)clubs);
            }
            comp_text->add_replacement(&clubs->short_name[buyer_offset], 2005, buyer_offset + (s32)clubs);
            s32 person_offset = person_id * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_offset + (s32)persons);
                return;
            }
        }
    } else {
        first_index = (Club *)((NewsObject *)news)->get_value(1);
        second_index = (Club *)((NewsObject *)news)->get_value(2);
        name_key = (char *)((NewsObject *)news)->get_value(3);
        {
            char short_person_name[300];
            format_name_by_indexes(first_index, second_index, name_key, short_person_name, 300, 5, person_id);
            format_text(text_buffer, compose_contract_talks_news_text_5, short_person_name);
            comp_text->set_text(text_buffer);
            s32 person_id_scaled = person_id * 110;
            if (matches_person_identity((Person *)(person_id_scaled + (s32)persons), first_index, second_index, name_key, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, person_id_scaled + (s32)persons);
            }
        }
    }
}

// fn_008d8310 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_offer_rejected_news(TransferOffer *offer, s32 reason)
{
    char clubs_2[120];
    Club **club_slot;
    Person *buyer_manager;
    Person *seller_manager;
    Club *own_club;
    Person *contract;
    s32 own_club_id;
    Person *person;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    s8 club_count_2 = collect_interested_clubs(offer, 47, (u32)clubs_2, 30);
    Message news(4014, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    if (own_club != 0) {
        own_club_id = own_club->id;
    } else {
        own_club_id = -1;
    }
    ((NewsObject *)&news)->set_value(4, own_club_id);
    ((NewsObject *)&news)->set_value(5, (s32)offer->buying_club_id);
    ((NewsObject *)&news)->set_value(6, offer->loan_flag);
    ((NewsObject *)&news)->set_value(7, reason);
    if (own_club != 0) {
        seller_manager = own_club->manager;
        if (seller_manager != 0) {
            ((NewsObject *)&news)->set_value(8, seller_manager->id);
        }
    }
    Club *buyer_index = offer->buying_club_id;
    if ((s32)buyer_index > -1) {
        buyer_manager = clubs[(s32)buyer_index].manager;
        if (buyer_manager != 0) {
            ((NewsObject *)&news)->set_value(9, buyer_manager->id);
        }
    }
    if (club_count_2 > 0) {
        club_slot = (Club **)clubs_2;
        s32 left = club_count_2;
        do {
            news_manager->send_to_club((char *)&news, *club_slot);
            club_slot++;
            left--;
        } while (left != 0);
    }
}

// fn_008d84e0 exact
struct T {
    s8 build_refusal_reasons(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008e4ae0
};

void TransferManager::compose_offer_rejected_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char extra_text[400];
    char *result;
    char *name_index;
    Club *second_club;
    Club *first_club;
    s32 person_id = news->get_value(0);
    first_club = (Club *)news->get_value(1);
    second_club = (Club *)news->get_value(2);
    name_index = (char *)news->get_value(3);
    s32 buyer_id = news->get_value(5);
    s8 loan_flag = news->get_value(6);
    s32 fee = news->get_value(7);
    s32 refusal_code = news->get_value(8);
    s32 buyer_manager_id = news->get_value(9);
    if (full_text != 0) {
        s32 seller_id = news->get_value(4);
        {
            char person_name[300];
            format_name_by_indexes(first_club, second_club, name_index, person_name, 300, 1, person_id);
            extra_text[0] = 0;
            s8 has_extra = ((T *)this)->build_refusal_reasons(seller_id, buyer_id, refusal_code, buyer_manager_id, fee, 0, 0, (u32)extra_text);
            if (seller_id != -1) {
                if (loan_flag == 1) {
                    format_text(text_buffer, compose_offer_rejected_news_text_1, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name);
                } else {
                    if (has_extra != 0) {
                        format_text(text_buffer, compose_offer_rejected_news_text_2, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name, extra_text);
                    } else {
                        format_text(text_buffer, compose_offer_rejected_news_text_3, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name);
                    }
                }
            } else {
                if (has_extra != 0) {
                    format_text(text_buffer, compose_offer_rejected_news_text_4, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name, extra_text);
                } else {
                    format_text(text_buffer, compose_offer_rejected_news_text_5, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                }
            }
            comp_text->set_text(text_buffer);
            if (seller_id > -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
            s32 result_2 = matches_person_identity(&persons[person_id], first_club, second_club, name_index, 0);
            if (result_2 != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
                return;
            }
        }
        return;
    }
    {
        char short_person_name[300];
        format_name_by_indexes(first_club, second_club, name_index, short_person_name, 300, 5, person_id);
        format_text(text_buffer, compose_offer_rejected_news_text_6, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_id], first_club, second_club, name_index, 0) != 0) {
            comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
        }
    }
    result = comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
}

// fn_008d8910 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_player_removed_news(TransferOffer *offer, Person *removed_person, Club *new_fee)
{
    char clubs_2[8];
    Club **club_slot;
    Person *person;
    Club *buying_club;
    person = &persons[(s32)offer->person_id];
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[(s32)offer->buying_club_id];
    s8 club_count_2 = collect_interested_clubs(offer, 3, (u32)clubs_2, 2);
    if (club_count_2 != 0) {
        Message news(4015, 0);
        ((NewsObject *)&news)->set_value(0, *(s32 *)own_club);
        ((NewsObject *)&news)->set_value(1, buying_club->id);
        ((NewsObject *)&news)->set_value(2, person->id);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, removed_person->id);
        ((NewsObject *)&news)->set_value(7, removed_person->first_name->id);
        ((NewsObject *)&news)->set_value(8, removed_person->second_name->id);
        ((NewsObject *)&news)->set_value(9, removed_person->common_name->id);
        ((NewsObject *)&news)->set_value(10, (s32)new_fee);
        ((NewsObject *)&news)->set_value(11, (s32)offer->fee);
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            s32 left = club_count_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008d8af0 exact
char *TransferManager::compose_player_removed_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char other_name[300];
    char player_name[300];
    char amount_text[100];
    char *result;
    char *common_index;
    Club *first_club;
    Club *second_club;
    char *common_index_2;
    Club *second_index;
    Club *first_index;
    s32 player_index = news->get_value(6);
    second_club = (Club *)news->get_value(7);
    first_club = (Club *)news->get_value(8);
    common_index = (char *)news->get_value(9);
    if (full != 0) {
        s32 first_club_index = news->get_value(0);
        s32 second_club_index = news->get_value(1);
        s32 other_person_index = news->get_value(2);
        first_index = (Club *)news->get_value(3);
        second_index = (Club *)news->get_value(4);
        common_index_2 = (char *)news->get_value(5);
        s32 v12 = news->get_value(10);
        s32 limit = news->get_value(11);
        format_name_by_indexes(first_index, second_index, common_index_2, other_name, 300, 1, other_person_index);
        format_name_by_indexes(second_club, first_club, common_index, player_name, 300, 1, player_index);
        if (v12 > limit) {
            Money o_frame(v12);
            format_money_amount(amount_text, 100, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
            format_text(text_buffer, compose_player_removed_news_text_1, clubs[second_club_index].short_name_gender, clubs[second_club_index].short_name_gender, clubs[first_club_index].short_name_gender, clubs[first_club_index].short_name_gender, clubs[second_club_index].short_name, player_name, clubs[first_club_index].short_name, other_name, amount_text);
        } else {
            format_text(text_buffer, compose_player_removed_news_text_2, clubs[second_club_index].short_name_gender, clubs[second_club_index].short_name_gender, clubs[first_club_index].short_name_gender, clubs[first_club_index].short_name_gender, clubs[second_club_index].short_name, player_name, clubs[first_club_index].short_name, other_name);
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[first_club_index].short_name, 2005, (s32)&clubs[first_club_index]);
        comp_text->add_replacement(clubs[second_club_index].short_name, 2005, (s32)&clubs[second_club_index]);
        if (matches_person_identity(&persons[other_person_index], first_index, second_index, common_index_2, 0) != 0) {
            comp_text->add_replacement(other_name, 2007, (s32)&persons[other_person_index]);
        }
        result = (char *)matches_person_identity(&persons[player_index], second_club, first_club, common_index, 0);
        if (result != 0) {
            result = comp_text->add_replacement(player_name, 2007, (s32)&persons[player_index]);
        }
    } else {
        format_name_by_indexes(second_club, first_club, common_index, player_name, 300, 5, player_index);
        format_text(text_buffer, compose_player_removed_news_text_3, player_name);
        comp_text->set_text(text_buffer);
        result = (char *)matches_person_identity(&persons[player_index], second_club, first_club, common_index, 0);
        if (result != 0) {
            result = comp_text->add_replacement(player_name, 2007, (s32)&persons[player_index]);
        }
    }
    return result;
}

// fn_008d8e90 plays alone
#include "game.h"
struct T {
    double rate_player_interest(s32, s32, s32, u8, u8, s32);  // fn_00846920
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
void before() {}

void TransferManager::post_transfer_offer_news(Person *person, Club *buying_club, Club *selling_club, s8 offer_stage, TransferOffer *offer, PersonContract *contract, LinkedList *rival_clubs, Club *extra_club)
{
    s32 interest_level;
    Club *top_rivals[3];
    char clubs_2[120];
    s32 count;
    s8 rival_count;
    Club *club;
    Club **club_2;
    s32 count_2;
    s8 club_count_2;
    s8 j;
    Club **club_3;
    s8 i;
    s32 *pointer;
    s32 rival_total;
    float chance;
    Club *offer_2;
    Person *manager;
    Person *manager_2;
    Person *offered_person;
    s32 seller_club_id;
    s32 mask;
    s32 item;
    Club *club_4;
    Club *club_5;
    s32 item_club_id;
    s32 club_address_step;
    s8 weakest;
    s8 count_3;
    s16 lowest_reputation;
    s16 club_reputation;
    s32 *count_4;
    rival_count = 0;
    mask = 47;
    offered_person = &persons[(s32)offer->person_id];
    if (offer_stage == 2) {
        mask = 47;
        if (rival_clubs != 0) {
            mask = 47;
            if (rival_clubs->item_count != 0) {
                rival_clubs->current_node = rival_clubs->head_node;
                item = rival_clubs->next_item();
                mask = 47;
                if (item != 0) {
                    do {
                        if (rival_count < 3) {
                            top_rivals[rival_count++] = &clubs[*(s32 *)item];
                        } else {
                            weakest = -1;
                            lowest_reputation = 0x2711;
                            count_3 = 0;
                            count_4 = (s32 *)top_rivals;
                            do {
                                club_reputation = *(s16 *)(*count_4 + 128);
                                if (club_reputation < lowest_reputation) {
                                    weakest = count_3;
                                    lowest_reputation = club_reputation;
                                }
                                count_3++;
                                count_4++;
                            } while (count_3 < 3);
                            item_club_id = *(s32 *)item;
                            club_address_step = (s32)clubs + item_club_id;
                            club_5 = (Club *)(item_club_id * 580 + club_address_step);
                            club_4 = club_5;
                            if (club_5->reputation > lowest_reputation) {
                                top_rivals[weakest] = club_4;
                            }
                        }
                        item = rival_clubs->next_item();
                        mask = 47;
                    } while (item != 0);
                } else {
                    rival_count = 0;
                }
            } else {
                rival_count = 0;
            }
        } else {
            rival_count = 0;
        }
    } else if (contract != 0) {
        mask = 45;
        rival_count = 0;
    } else {
        rival_count = 0;
        if (offer_stage == 3) {
            mask = buying_club->id != (s32)offer->buying_club_id ? 46 : 45;
            rival_count = 0;
        }
    }
    club_count_2 = collect_interested_clubs(offer, mask, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4004, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (selling_club != 0) {
            seller_club_id = selling_club->id;
        } else {
            seller_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(4, seller_club_id);
        ((NewsObject *)&news)->set_value(5, buying_club->id);
        ((NewsObject *)&news)->set_value(6, offer_stage);
        ((NewsObject *)&news)->set_value(7, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(8, (s32)offer->news_serial);
        ((NewsObject *)&news)->set_value(9, offer->loan_flag);
        ((NewsObject *)&news)->set_value(10, (s32)extra_club);
        ((NewsObject *)&news)->set_value(11, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(12, offered_person->id);
        ((NewsObject *)&news)->set_value(13, offered_person->first_name->id);
        ((NewsObject *)&news)->set_value(14, offered_person->second_name->id);
        ((NewsObject *)&news)->set_value(15, offered_person->common_name->id);
        if (contract != 0) {
            ((NewsObject *)&news)->set_value(16, (s32)contract->club_id);
            ((NewsObject *)&news)->set_value(17, (s8)(contract->contract_type * 4) >> 2);
        } else {
            ((NewsObject *)&news)->set_value(16, -1);
            ((NewsObject *)&news)->set_value(17, 0);
        }
        if (selling_club != 0 && (manager_2 = selling_club->manager) != 0) {
            ((NewsObject *)&news)->set_value(18, manager_2->id);
            ((NewsObject *)&news)->set_value(19, selling_club->manager->first_name->id);
            ((NewsObject *)&news)->set_value(20, selling_club->manager->second_name->id);
            ((NewsObject *)&news)->set_value(21, selling_club->manager->common_name->id);
        } else {
            ((NewsObject *)&news)->set_value(18, -1);
            ((NewsObject *)&news)->set_value(19, -1);
            ((NewsObject *)&news)->set_value(20, -1);
            ((NewsObject *)&news)->set_value(21, -1);
        }
        manager = buying_club->manager;
        if (manager != 0) {
            ((NewsObject *)&news)->set_value(22, manager->id);
            ((NewsObject *)&news)->set_value(23, buying_club->manager->first_name->id);
            ((NewsObject *)&news)->set_value(24, buying_club->manager->second_name->id);
            ((NewsObject *)&news)->set_value(25, buying_club->manager->common_name->id);
        } else {
            ((NewsObject *)&news)->set_value(22, -1);
            ((NewsObject *)&news)->set_value(23, -1);
            ((NewsObject *)&news)->set_value(24, -1);
            ((NewsObject *)&news)->set_value(25, -1);
        }
        if (contract != 0) {
            chance = ((T *)this->player_search)->rate_player_interest((s32)person, (s32)buying_club, 0, (s8)(offer->loan_flag == 1), ((Bits4_4 *)&contract->squad_status_bits)->field, (u32)&interest_level);
            ((NewsObject *)&news)->set_value(26, interest_level);
            ((NewsObject *)&news)->set_value(27, (s32)(chance * 1000.0));
        } else {
            offer_2 = contract_manager_2->find_offer((Club *)person->id, (Club *)buying_club->id);
            if (offer_2 != 0) {
                chance = ((T *)this->player_search)->rate_player_interest((s32)person, (s32)buying_club, 0, (s8)(offer->loan_flag == 1), ((Bits4_4 *)&offer_2->short_name[23])->field, (u32)&interest_level);
                ((NewsObject *)&news)->set_value(26, interest_level);
                ((NewsObject *)&news)->set_value(27, (s32)(chance * 1000.0));
            } else {
                ((NewsObject *)&news)->set_value(26, 0);
                ((NewsObject *)&news)->set_value(27, 0);
            }
        }
        if (rival_clubs != 0) {
            rival_total = rival_clubs->item_count;
        } else {
            rival_total = 0;
        }
        ((NewsObject *)&news)->set_value(28, rival_total);
        pointer = (s32 *)top_rivals;
        for (i = 0; i < rival_count; i = i + 1, pointer = pointer + 1) {
            ((NewsObject *)&news)->set_value((s8)(i + 29), *(s32 *)*pointer);
        }
        if (club_count_2 > 0) {
            count_2 = club_count_2;
            club_3 = (Club **)clubs_2;
            do {
                news_manager->send_to_club((char *)&news, *club_3);
                if (offer_stage == 2) {
                    for (j = 0; j < rival_count; j++) {
                        if (*club_3 == top_rivals[j]) {
                            top_rivals[j] = 0;
                            break;
                        }
                    }
                }
                club_3++;
                count_2--;
            } while (count_2 != 0);
        }
        if (rival_count > 0) {
            count = rival_count;
            club_2 = top_rivals;
            do {
                club = *club_2;
                if (club != 0) {
                    news_manager->send_to_club((char *)&news, club);
                }
                club_2++;
                count--;
            } while (count != 0);
        }
    }
}

// fn_008d9480 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void TransferManager::compose_transfer_offer_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        s32 rival_club_addresses[3];
        u8 unused_2[52];
        char player_name_text[400];
        char money_text[100];
        char third_player_text[400];
        char other_player_text[300];
        char refusal_reasons_text[400];
        char second_player_text[400];
        u8 unused_3[12];
    } frame;
    s32 buyer_club_offset;
    s32 news_buyer_id;
    s32 buyer_id;
    s32 third_player_id;
    s32 person_id;
    s8 loan_flag;
    s8 news_buyer_deal_kind;
    s8 offer_stage;
    char *player_common_name;
    Club *player_second_name;
    Club *player_first_name;
    s8 marked_rival_index;
    s32 rivals_to_mark;
    s8 rival_count;
    s32 seller_id;
    s32 offer_flags;
    Club *all_clubs;
    s32 money_amount;
    s32 other_money_amount;
    s32 second_player_id;
    Club *plain_buyer_club;
    Continent *plain_buyer_continent;
    Nation *plain_buyer_nation;
    s32 flag_bit_fourteen;
    Club *bid_buyer_club;
    Continent *bid_buyer_continent;
    Nation *bid_buyer_nation;
    float chance;
    s32 flag_bit_four;
    Club *club_3;
    Continent *continent_3;
    Nation *nation_3;
    s32 flag_bit_four_copy;
    s32 other_player_offset;
    s32 other_player_id;
    char *other_common_name;
    Club *other_second_name;
    Club *other_first_name;
    s32 buyer_id_times_nine;
    char *third_common_name;
    Club *third_second_name;
    Club *third_first_name;
    char *second_common_name;
    Club *second_second_name;
    Club *second_first_name;
    s32 rival_club_id;
    s8 rival_index;
    s32 rivals_to_read;
    person_id = news->get_value(0);
    player_first_name = (Club *)news->get_value(1);
    player_second_name = (Club *)news->get_value(2);
    player_common_name = (char *)news->get_value(3);
    seller_id = news->get_value(4);
    buyer_id = news->get_value(5);
    offer_stage = news->get_value(6);
    loan_flag = news->get_value(9);
    money_amount = news->get_value(10);
    other_money_amount = news->get_value(11);
    other_player_id = news->get_value(12);
    other_first_name = (Club *)news->get_value(13);
    other_second_name = (Club *)news->get_value(14);
    other_common_name = (char *)news->get_value(15);
    news_buyer_id = news->get_value(16);
    news_buyer_deal_kind = news->get_value(17);
    second_player_id = news->get_value(18);
    second_first_name = (Club *)news->get_value(19);
    second_second_name = (Club *)news->get_value(20);
    second_common_name = (char *)news->get_value(21);
    third_player_id = news->get_value(22);
    third_first_name = (Club *)news->get_value(23);
    third_second_name = (Club *)news->get_value(24);
    third_common_name = (char *)news->get_value(25);
    offer_flags = news->get_value(26);
    chance = (double)news->get_value(27) * 0.0010000000474974513;
    rival_count = news->get_value(28);
    rival_index = 0;
    while (1) {
        if (rival_count > 3) {
            rivals_to_read = 3;
        } else {
            rivals_to_read = rival_count;
        }
        if (rival_index < (s8)rivals_to_read) {
            rival_club_id = news->get_value((s8)(rival_index + 29));
            frame.rival_club_addresses[rival_index++] = (s32)&clubs[rival_club_id];
        } else {
            break;
        }
    }
    if (second_player_id > -1) {
        format_name_by_indexes(second_first_name, second_second_name, second_common_name, frame.second_player_text, 400, 1, second_player_id);
    }
    if (third_player_id > -1) {
        format_name_by_indexes(third_first_name, third_second_name, third_common_name, frame.third_player_text, 400, 1, third_player_id);
    }
    *(s8 *)(u8 (*)[400])(s32)frame.refusal_reasons_text = 0;
    if (full_text != 0) {
        format_name_by_indexes(player_first_name, player_second_name, player_common_name, frame.player_name_text, 400, 1, person_id);
        if (offer_stage != 2 && news_buyer_id == -1) {
            if (offer_stage == 3) {
                if (seller_id != -1) {
                    format_text(text_buffer, compose_transfer_offer_news_text_1, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name);
                } else {
                    format_text(text_buffer, compose_transfer_offer_news_text_2, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.player_name_text, clubs[buyer_id].short_name);
                }
            } else if (offer_stage == 4) {
                if (seller_id != -1) {
                    if (loan_flag == 1) {
                        buyer_id_times_nine = buyer_id * 9;
                        if (chance < 1.0) {
                            format_text(text_buffer, compose_transfer_offer_news_text_3, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)((s32)clubs + buyer_id * 5 + buyer_id_times_nine * 64 + 82), *(s8 *)((s32)clubs + buyer_id * 5 + buyer_id_times_nine * 64 + 82), clubs[seller_id].short_name, frame.player_name_text, (s32)clubs + buyer_id * 5 + buyer_id_times_nine * 64 + 56);
                        } else {
                            format_text(text_buffer, compose_transfer_offer_news_text_4, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)((s32)clubs + buyer_id * 5 + buyer_id_times_nine * 64 + 82), *(s8 *)((s32)clubs + buyer_id * 5 + buyer_id_times_nine * 64 + 82), clubs[seller_id].short_name, frame.player_name_text, (s32)clubs + buyer_id * 5 + buyer_id_times_nine * 64 + 56);
                        }
                    } else if (money_amount != other_money_amount) {
                        format_money_amount(frame.money_text, 100, ((Cash *)(u32)&Money(money_amount))->get_converted_amount(6), 6);
                        format_name_by_indexes(other_first_name, other_second_name, other_common_name, frame.other_player_text, 300, 1, other_player_id);
                        format_text(text_buffer, compose_transfer_offer_news_text_5, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name, clubs[seller_id].short_name, frame.other_player_text, frame.money_text);
                        other_player_offset = other_player_id * 110;
                        if (matches_person_identity((Person *)(other_player_offset + (s32)persons), other_first_name, other_second_name, other_common_name, 0) != 0) {
                            comp_text->add_replacement(frame.other_player_text, 2007, other_player_offset + (s32)persons);
                        }
                    } else if (build_refusal_reasons(seller_id, buyer_id, second_player_id, third_player_id, offer_flags, chance, frame.refusal_reasons_text) != 0 && chance > 1.25) {
                        format_text(text_buffer, compose_transfer_offer_news_text_6, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name, frame.refusal_reasons_text);
                    } else {
                        format_text(text_buffer, compose_transfer_offer_news_text_7, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name);
                    }
                } else {
                    format_text(text_buffer, compose_transfer_offer_news_text_8, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.player_name_text, clubs[buyer_id].short_name);
                }
            }
        } else {
            if (news_buyer_id != -1) {
                loan_flag = news_buyer_deal_kind == 6;
                buyer_id = news_buyer_id;
            }
            if (seller_id != -1) {
                if (loan_flag == 1) {
                    if (chance < 5.5 && (offer_flags & 0x20000) != 0) {
                        format_text(text_buffer, compose_transfer_offer_news_text_9, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name);
                    } else {
                        format_text(text_buffer, compose_transfer_offer_news_text_10, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name);
                    }
                } else {
                    flag_bit_four = offer_flags & 16;
                    if (flag_bit_four != 0 && (s8)(offer_flags & 8) != 0 && (offer_flags & 0x4000) != 0) {
                        format_text(text_buffer, compose_transfer_offer_news_text_11, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, frame.player_name_text, clubs[buyer_id].short_name, clubs[seller_id].short_name);
                    } else {
                        flag_bit_four_copy = flag_bit_four;
                        if (flag_bit_four != 0) {
                            if ((offer_flags & 0x4000) != 0) {
                                format_text(text_buffer, compose_transfer_offer_news_text_12, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, frame.player_name_text, clubs[buyer_id].short_name);
                                goto go_on_3;
                            }
                            flag_bit_four_copy = flag_bit_four;
                        }
                        all_clubs = clubs;
                        if (flag_bit_four_copy != 0 && (offer_flags & 0x200000) != 0) {
                            club_3 = &all_clubs[buyer_id];
                            nation_3 = club_3->nation;
                            if (nation_3 != 0) {
                                continent_3 = nation_3->continent;
                                if (continent_3 != 0) {
                                    if (continent_3->id == EUROPE) {
                                        format_text(text_buffer, compose_transfer_offer_news_text_13, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, club_3->short_name_gender, club_3->short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, club_3->short_name);
                                        goto go_on_3;
                                    }
                                }
                            }
                        }
                        if (flag_bit_four == 0 && chance <= 10.5) {
                            flag_bit_fourteen = offer_flags & 0x4000;
                            if (flag_bit_fourteen != 0 && (offer_flags & 0x200000) != 0) {
                                bid_buyer_club = &all_clubs[buyer_id];
                                bid_buyer_nation = bid_buyer_club->nation;
                                if (bid_buyer_nation != 0) {
                                    bid_buyer_continent = bid_buyer_nation->continent;
                                    if (bid_buyer_continent != 0) {
                                        if (bid_buyer_continent->id == EUROPE) {
                                            format_text(text_buffer, compose_transfer_offer_news_text_14, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, 100, 100, bid_buyer_club->short_name_gender, bid_buyer_club->short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, bid_buyer_club->short_name);
                                            goto go_on_3;
                                        }
                                    }
                                }
                            }
                            if (flag_bit_fourteen != 0) {
                                format_text(text_buffer, compose_transfer_offer_news_text_15, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, all_clubs[buyer_id].short_name);
                            } else {
                                if ((offer_flags & 0x200000) != 0) {
                                    plain_buyer_club = &all_clubs[buyer_id];
                                    plain_buyer_nation = plain_buyer_club->nation;
                                    if (plain_buyer_nation != 0) {
                                        plain_buyer_continent = plain_buyer_nation->continent;
                                        if (plain_buyer_continent != 0 && plain_buyer_continent->id == EUROPE) {
                                            format_text(text_buffer, compose_transfer_offer_news_text_16, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, plain_buyer_club->short_name_gender, plain_buyer_club->short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, plain_buyer_club->short_name);
                                            goto go_on_3;
                                        }
                                    }
                                }
                                if ((s8)(offer_flags & 64) != 0 && third_player_id > -1) {
                                    format_text(text_buffer, compose_transfer_offer_news_text_17, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, 100, all_clubs[seller_id].short_name, frame.player_name_text, all_clubs[buyer_id].short_name, frame.third_player_text);
                                } else if ((offer_flags & 2048) == 0 && (s8)(offer_flags & 4) == 0) {
                                    if ((offer_flags & 256) != 0 && second_player_id > -1) {
                                        format_text(text_buffer, compose_transfer_offer_news_text_18, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, frame.player_name_text, all_clubs[buyer_id].short_name, all_clubs[seller_id].short_name, frame.second_player_text);
                                    } else if ((offer_flags & 0x40000000) != 0 && (other_money_amount > 0x186a0 || money_amount > 0x186a0) && loan_flag == 0) {
                                        if ((s8)(offer_flags & 8) != 0) {
                                            if ((offer_flags & 1024) != 0) {
                                                format_text(text_buffer, compose_transfer_offer_news_text_19, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, frame.player_name_text, all_clubs[buyer_id].short_name, all_clubs[seller_id].short_name);
                                            } else {
                                                format_text(text_buffer, compose_transfer_offer_news_text_21, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, all_clubs[buyer_id].short_name);
                                            }
                                        } else if ((offer_flags & 1024) != 0) {
                                            format_text(text_buffer, compose_transfer_offer_news_text_20, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, frame.player_name_text, all_clubs[buyer_id].short_name, all_clubs[seller_id].short_name);
                                        } else {
                                            format_text(text_buffer, compose_transfer_offer_news_text_21, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, all_clubs[buyer_id].short_name);
                                        }
                                    } else {
                                        format_text(text_buffer, compose_transfer_offer_news_text_21, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, all_clubs[buyer_id].short_name);
                                    }
                                } else {
                                    format_text(text_buffer, compose_transfer_offer_news_text_22, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, frame.player_name_text, all_clubs[buyer_id].short_name, all_clubs[seller_id].short_name);
                                }
                            }
                        } else {
                            format_text(text_buffer, compose_transfer_offer_news_text_23, all_clubs[seller_id].short_name_gender, all_clubs[seller_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[buyer_id].short_name_gender, all_clubs[seller_id].short_name, frame.player_name_text, all_clubs[buyer_id].short_name);
                        }
                    }
                }
            } else if ((s8)(offer_flags & 16) != 0) {
                format_text(text_buffer, compose_transfer_offer_news_text_24, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.player_name_text, clubs[buyer_id].short_name);
            } else if ((s8)(offer_flags & 64) != 0 && third_player_id > -1) {
                format_text(text_buffer, compose_transfer_offer_news_text_25, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, frame.player_name_text, clubs[buyer_id].short_name, frame.third_player_text);
            } else {
                format_text(text_buffer, compose_transfer_offer_news_text_26, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, frame.player_name_text, clubs[buyer_id].short_name);
            }
        }
        go_on_3:;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        if (seller_id != -1) {
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
        }
        if (rival_count == 1) {
            format_text(text_buffer, compose_transfer_offer_news_text_27, *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[0] + 82), frame.rival_club_addresses[0] + 56);
        } else if (rival_count == 2) {
            format_text(text_buffer, compose_transfer_offer_news_text_28, *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[1] + 82), *(s8 *)(frame.rival_club_addresses[1] + 82), frame.rival_club_addresses[0] + 56, frame.rival_club_addresses[1] + 56);
        } else if (rival_count == 3) {
            format_text(text_buffer, compose_transfer_offer_news_text_29, *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[1] + 82), *(s8 *)(frame.rival_club_addresses[1] + 82), *(s8 *)(frame.rival_club_addresses[2] + 82), *(s8 *)(frame.rival_club_addresses[2] + 82), frame.rival_club_addresses[0] + 56, frame.rival_club_addresses[1] + 56, frame.rival_club_addresses[2] + 56);
        } else if (rival_count > 3) {
            format_text(text_buffer, compose_transfer_offer_news_text_30, *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[0] + 82), *(s8 *)(frame.rival_club_addresses[1] + 82), *(s8 *)(frame.rival_club_addresses[1] + 82), *(s8 *)(frame.rival_club_addresses[2] + 82), *(s8 *)(frame.rival_club_addresses[2] + 82), rival_count, frame.rival_club_addresses[0] + 56, frame.rival_club_addresses[1] + 56, frame.rival_club_addresses[2] + 56);
        }
        if (rival_count > 0) {
            comp_text->append_text(text_buffer);
            marked_rival_index = 0;
            while (1) {
                rivals_to_mark = 3;
                if (rival_count <= 3) {
                    rivals_to_mark = rival_count;
                }
                if (marked_rival_index < rivals_to_mark) {
                    comp_text->add_replacement((char *)(frame.rival_club_addresses[marked_rival_index] + 56), 2005, frame.rival_club_addresses[marked_rival_index]);
                    marked_rival_index++;
                } else {
                    break;
                }
            }
        }
        if (third_player_id > -1) {
            comp_text->add_replacement(frame.third_player_text, 2007, (s32)&persons[third_player_id]);
        }
    } else {
        format_name_by_indexes(player_first_name, player_second_name, player_common_name, frame.player_name_text, 400, 5, person_id);
        if (offer_stage != 2) {
            if (news_buyer_id == -1) {
                if (loan_flag == 1) {
                    buyer_club_offset = buyer_id * 581;
                    format_text(text_buffer, compose_transfer_offer_news_text_31, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
                } else if (person_id % 3 == 0) {
                    buyer_club_offset = buyer_id * 581;
                    format_text(text_buffer, compose_transfer_offer_news_text_32, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
                } else {
                    buyer_club_offset = buyer_id * 581;
                    format_text(text_buffer, compose_transfer_offer_news_text_33, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
                }
                comp_text->set_text(text_buffer);
                comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
                comp_text->add_replacement(&clubs->short_name[buyer_club_offset], 2005, buyer_club_offset + (s32)clubs);
                return;
            } else if (news_buyer_deal_kind == 6) {
                buyer_club_offset = news_buyer_id * 581;
                format_text(text_buffer, compose_transfer_offer_news_text_36, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
                comp_text->set_text(text_buffer);
                comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
                comp_text->add_replacement(&clubs->short_name[buyer_club_offset], 2005, buyer_club_offset + (s32)clubs);
                return;
            }
        } else if (news_buyer_id == -1) {
            if (loan_flag == 1) {
                news_buyer_id = buyer_id;
                buyer_club_offset = news_buyer_id * 581;
                format_text(text_buffer, compose_transfer_offer_news_text_36, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
                comp_text->set_text(text_buffer);
                comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
                comp_text->add_replacement(&clubs->short_name[buyer_club_offset], 2005, buyer_club_offset + (s32)clubs);
                return;
            }
            news_buyer_id = buyer_id;
        } else if (news_buyer_deal_kind == 6) {
            buyer_club_offset = news_buyer_id * 581;
            format_text(text_buffer, compose_transfer_offer_news_text_36, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
            comp_text->add_replacement(&clubs->short_name[buyer_club_offset], 2005, buyer_club_offset + (s32)clubs);
            return;
        }
        if ((news_buyer_id + person_id) % 3 == 0) {
            buyer_club_offset = news_buyer_id * 581;
            format_text(text_buffer, compose_transfer_offer_news_text_34, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
            comp_text->add_replacement(&clubs->short_name[buyer_club_offset], 2005, buyer_club_offset + (s32)clubs);
            return;
        }
        buyer_club_offset = news_buyer_id * 581;
        format_text(text_buffer, compose_transfer_offer_news_text_35, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buyer_club_offset + (s32)clubs))->short_name_gender, frame.player_name_text, &clubs->short_name[buyer_club_offset]);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(frame.player_name_text, 2007, (s32)&persons[person_id]);
        comp_text->add_replacement(&clubs->short_name[buyer_club_offset], 2005, buyer_club_offset + (s32)clubs);
    }
}

// fn_008da5e0 exact
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

Club *TransferManager::post_transfer_news(TransferOffer *offer)
{
    char text[8];
    Club *result;
    Club *buying_club;
    Club *clubs_2;
    Club *own_club;
    Person *contract;
    s32 own_club_id;
    Person *person;
    s8 exchange_count = 0;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs_2[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    buying_club = &clubs_2[(s32)offer->buying_club_id];
    Date permit_date;
    if (own_club != 0 && ((Bits0_6 *)&((Person *)contract_manager_2->find_contract(person))->nation_contract_expires.leap)->field == 5) {
        own_club = 0;
    }
    Message news(4005, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
    if (own_club != 0) {
        own_club_id = own_club->id;
    } else {
        own_club_id = -1;
    }
    ((NewsObject *)&news)->set_value(5, own_club_id);
    ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
    ((NewsObject *)&news)->set_value(7, (s32)offer->news_serial);
    ((NewsObject *)&news)->set_value(8, (s32)offer->fee);
    ((NewsObject *)&news)->set_value(9, offer->status);
    ((NewsObject *)&news)->set_value(10, ((TransferOffer2 *)offer)->get_total_value(0, 1, 0, 1));
    ((NewsObject *)&news)->set_value(12, offer->is_free_signing);
    ((NewsObject *)&news)->set_value(17, offer->job);
    get_offer_completion_date(offer, (ClubRecords2 *)&permit_date);
    s32 permit_day = *(s32 *)&permit_date;
    *(Words2 *)text = *(Words2 *)&game_date;
    if (date_earlier((u32)text, (u32)&permit_date) != 0) {
        ((NewsObject *)&news)->set_value(14, (s16)permit_day);
        ((NewsObject *)&news)->set_value(15, (u16)*(s32 *)&permit_date.year);
        ((NewsObject *)&news)->set_value(13, (s8)(offer->completion_timing * 16) >> 4);
    } else {
        ((NewsObject *)&news)->set_value(14, 0);
        ((NewsObject *)&news)->set_value(15, 0);
        ((NewsObject *)&news)->set_value(13, 0);
    }
    s32 exchange_list = (s32)offer->exchange_list;
    if (exchange_list != 0) {
        exchange_count = *(s8 *)exchange_list;
    }
    ((NewsObject *)&news)->set_value(11, exchange_count);
    if (own_club != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)own_club) != 0 && offer->status != 12 && (offer->is_free_signing == 0 || ((Bits0_4 *)&offer->completion_timing)->field == 0)) {
        ((NewsObject *)&news)->set_value(16, own_club->id);
        news_manager->send_to_club((char *)&news, own_club);
    }
    result = (Club *)((T *)news_manager)->does_club_have_human_manager((s32)buying_club);
    if (result != 0) {
        ((NewsObject *)&news)->set_value(16, buying_club->id);
        result = news_manager->send_to_club((char *)&news, buying_club);
    }
    return result;
}

// fn_008da8f0 plays alone
#include "game.h"
struct T {

};
void before() {}

char *TransferManager::compose_transfer_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    u8 whole_frame[608];
    char date_day_bits[104];
    char text[8];
    char *result;
    s32 short_person_offset;
    s32 short_person_index;
    s32 subject_person_offset;
    s32 subject_person_index;
    char *short_common_name;
    Club *short_second_name;
    Club *short_first_name;
    s32 short_club_offset;
    s32 short_club_index;
    s32 club_index_times_nine;
    s32 short_original_fee;
    s8 short_fee_flag;
    s32 shown_state;
    s8 offer_status;
    TransferOffer *offer;
    s32 offer_slot_address;
    TransferManager *transfer_manager;
    s32 offer_number;
    u8 news_state;
    s32 selling_club_index;
    s8 is_fee_hidden;
    char *common_name_index;
    Club *second_name_index;
    Club *first_name_index;
    s32 buying_club_offset;
    s32 buying_club_index;
    Club *club_base;
    s32 buyer_name_gender;
    s8 completion_timing;
    Date *clause_date_address;
    s16 date_year;
    s32 fee;
    s8 exchange_count;
    s32 original_fee;
    Person *manager;
    Person *offer_person;
    news_state = ((NewsObject *)news)->get_value(9);
    shown_state = news_state;
    manager = (Person *)page_managers[current_page].manager;
    if (manager != 0 && news_state != 14 && news_state != 3 && news_state != 16 && news_state != 2 && news_state != 18 && news_state != 17 && news_state != 255) {
        offer_number = ((NewsObject *)news)->get_value(6);
        offer_person = (Person *)((NewsObject *)news)->get_value(7);
        transfer_manager = all_transfers;
        if (offer_number < transfer_manager->offer_total) {
            offer_slot_address = (s32)transfer_manager->offer_records + offer_number * 4;
        } else {
            offer_slot_address = (s32)transfer_manager->offer_records;
        }
        offer = (TransferOffer *)*(s32 *)offer_slot_address;
        if (offer != 0 && offer->news_serial == offer_person) {
            offer_status = offer->status;
            if (offer_status != 0) {
                if (manager->club == &clubs[(s32)offer->buying_club_id]) {
                    if (offer_status != 18 && offer_status != 3) {
                        if (offer_status == 13 || offer_status == 14) {
                            shown_state = 13;
                            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, 13, news);
                        } else if (offer_status == 19) {
                            shown_state = 13;
                            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, 13, news);
                        }
                    } else {
                        shown_state = (u8)offer_status;
                        news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, offer_status, news);
                    }
                } else if (offer_status != 17 && offer_status != 2) {
                    if (offer_status == 12 || offer_status == 14) {
                        shown_state = 12;
                        news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, 12, news);
                    } else if (offer_status == 19) {
                        shown_state = 12;
                        news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, 12, news);
                    }
                } else {
                    shown_state = (u8)offer_status;
                    news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, offer_status, news);
                }
            }
        } else {
            shown_state = 255;
            news_manager->set_news_value(manager, news->news_id, 9, -1, news);
        }
    }
    if (full_text != 0) {
        subject_person_index = ((NewsObject *)news)->get_value(0);
        first_name_index = (Club *)((NewsObject *)news)->get_value(1);
        second_name_index = (Club *)((NewsObject *)news)->get_value(2);
        common_name_index = (char *)((NewsObject *)news)->get_value(3);
        buying_club_index = ((NewsObject *)news)->get_value(4);
        selling_club_index = ((NewsObject *)news)->get_value(5);
        Money money(((NewsObject *)news)->get_value(8));
        original_fee = ((NewsObject *)news)->get_value(10);
        exchange_count = ((NewsObject *)news)->get_value(11);
        is_fee_hidden = ((NewsObject *)news)->get_value(12);
        completion_timing = ((NewsObject *)news)->get_value(13);
        *(s32 *)&date_day_bits = ((NewsObject *)news)->get_value(14);
        date_year = ((NewsObject *)news)->get_value(15);
        if (exchange_count != 0) {
            write_number_word(exchange_count, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[4], 50, 1);
            if (exchange_count == 1) {
                format_text((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[56], compose_transfer_news_text_1);
            } else {
                format_text((char *)(u32)*(u8 (*)[32])(s32)&whole_frame[56], player_number_format, (u32)*(u8 (*)[52])(s32)&whole_frame[4]);
            }
        }
        format_name_by_indexes(first_name_index, second_name_index, common_name_index, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 300, 1, subject_person_index);
        fee = *(s32 *)&money;
        if (original_fee > fee && is_fee_hidden == 0) {
            *(s32 *)&money = original_fee;
            format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[4], 50, ((Cash *)&money)->get_converted_amount(6), 6);
            if (exchange_count == 0) {
                format_text(text_buffer, compose_transfer_news_text_2, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name, (u32)*(u8 (*)[52])(s32)&whole_frame[4]);
            } else {
                format_text(text_buffer, compose_transfer_news_text_3, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[4], (u32)*(u8 (*)[32])(s32)&whole_frame[56], clubs[selling_club_index].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name);
            }
        } else {
            *(s32 *)&money = fee;
            format_money_amount((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[4], 50, ((Cash *)&money)->get_converted_amount(6), 6);
            if (exchange_count == 0) {
                if (fee > 0 && is_fee_hidden == 0) {
                    format_text(text_buffer, compose_transfer_news_text_4, 100, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[4], clubs[selling_club_index].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name);
                } else if (selling_club_index > -1) {
                    format_text(text_buffer, compose_transfer_news_text_5, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name);
                } else {
                    format_text(text_buffer, compose_transfer_news_text_6, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name);
                }
            } else {
                if (fee > 0) {
                    format_text(text_buffer, compose_transfer_news_text_7, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[4], (u32)*(u8 (*)[32])(s32)&whole_frame[56], clubs[selling_club_index].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name);
                } else {
                    format_text(text_buffer, compose_transfer_news_text_8, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, 100, clubs[buying_club_index].short_name_gender, clubs[buying_club_index].short_name_gender, clubs[selling_club_index].short_name, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[buying_club_index].short_name);
                }
            }
        }
        buying_club_offset = buying_club_index * 581;
        comp_text->set_text(text_buffer);
        if (completion_timing != 0) {
            Date clause_date(*(s32 *)&date_day_bits, date_year);
            clause_date_address = &clause_date;
            clause_date_address->format_long_date((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[396], 200, 255);
            if (completion_timing == 1) {
                format_text(text_buffer, compose_transfer_news_text_9, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[396]);
            } else {
                format_text(text_buffer, compose_transfer_news_text_9, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[396]);
            }
            comp_text->append_text(text_buffer);
        }
        if ((s8)shown_state == 14) {
            if (selling_club_index != -1) {
                format_text(text_buffer, compose_transfer_news_text_10);
            } else {
                format_text(text_buffer, club_name_tag_5, ((Club *)(buying_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buying_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[buying_club_offset]);
            }
        } else if ((s8)shown_state == 13) {
            club_base = clubs;
            buyer_name_gender = ((Club *)(buying_club_offset + (s32)club_base))->short_name_gender;
            if (selling_club_index != -1) {
                format_text(text_buffer, club_name_tag_5, buyer_name_gender, buyer_name_gender, &club_base->short_name[buying_club_offset]);
            } else {
                format_text(text_buffer, compose_transfer_news_text_11, buyer_name_gender, buyer_name_gender, &club_base->short_name[buying_club_offset]);
            }
        } else if (selling_club_index != -1 && (s8)shown_state == 12) {
            if (is_fee_hidden == 0) {
                format_text(text_buffer, club_name_tag_5, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
            } else {
                text_buffer[0] = 0;
            }
        } else if ((s8)shown_state == 3) {
            format_text(text_buffer, club_name_tag_4, ((Club *)(buying_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buying_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[buying_club_offset]);
        } else if ((s8)shown_state == 2) {
            if (selling_club_index != -1) {
                format_text(text_buffer, club_name_tag_4, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
            } else {
                text_buffer[0] = 0;
            }
        } else if ((s8)shown_state == 16) {
            format_text(text_buffer, compose_transfer_news_text_12);
        } else if ((s8)shown_state == 18) {
            format_text(text_buffer, compose_transfer_news_text_13, ((Club *)(buying_club_offset + (s32)clubs))->short_name_gender, ((Club *)(buying_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[buying_club_offset]);
        } else if ((s8)shown_state == 17) {
            format_text(text_buffer, compose_transfer_news_text_13, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name_gender, clubs[selling_club_index].short_name);
        } else {
            text_buffer[0] = 0;
        }
        if (text_buffer[0] != 0) {
            comp_text->append_text(text_buffer);
        }
        comp_text->add_replacement(&clubs->short_name[buying_club_offset], 2005, buying_club_offset + (s32)clubs);
        if (selling_club_index != -1) {
            comp_text->add_replacement(clubs[selling_club_index].short_name, 2005, (s32)&clubs[selling_club_index]);
        }
        subject_person_offset = subject_person_index * 110;
        result = (char *)matches_person_identity((Person *)(subject_person_offset + (s32)persons), first_name_index, second_name_index, common_name_index, 0);
        if (result != 0) {
            result = comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 2007, subject_person_offset + (s32)persons);
        }
    } else {
        short_person_index = ((NewsObject *)news)->get_value(0);
        short_first_name = (Club *)((NewsObject *)news)->get_value(1);
        short_second_name = (Club *)((NewsObject *)news)->get_value(2);
        short_common_name = (char *)((NewsObject *)news)->get_value(3);
        short_club_index = ((NewsObject *)news)->get_value(4);
        short_original_fee = ((NewsObject *)news)->get_value(10);
        short_fee_flag = ((NewsObject *)news)->get_value(12);
        text[4] = ((NewsObject *)news)->get_value(17);
        format_name_by_indexes(short_first_name, short_second_name, short_common_name, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 300, 5, short_person_index);
        if (is_not_player_only_job(text[4]) != 0 && short_fee_flag != 0) {
            format_text(text_buffer, compose_transfer_news_text_14, clubs[short_club_index].short_name_gender, clubs[short_club_index].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[96], clubs[short_club_index].short_name);
        } else {
            club_index_times_nine = short_club_index * 9;
            if (short_original_fee != 0) {
                format_text(text_buffer, compose_transfer_news_text_15, *(s8 *)(short_club_index * 5 + club_index_times_nine * 64 + (s32)clubs + 82), *(s8 *)(short_club_index * 5 + club_index_times_nine * 64 + (s32)clubs + 82), &clubs->short_name[short_club_index * 5 + club_index_times_nine * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[96]);
            } else {
                format_text(text_buffer, compose_transfer_news_text_16, *(s8 *)(short_club_index * 5 + club_index_times_nine * 64 + (s32)clubs + 82), *(s8 *)(short_club_index * 5 + club_index_times_nine * 64 + (s32)clubs + 82), &clubs->short_name[short_club_index * 5 + club_index_times_nine * 64], (u32)*(u8 (*)[300])(s32)&whole_frame[96]);
            }
        }
        short_club_offset = short_club_index * 581;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->short_name[short_club_offset], 2005, short_club_offset + (s32)clubs);
        short_person_offset = short_person_index * 110;
        result = (char *)matches_person_identity((Person *)(short_person_offset + (s32)persons), short_first_name, short_second_name, short_common_name, 0);
        if (result != 0) {
            result = comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[96], 2007, short_person_offset + (s32)persons);
        }
    }
    return result;
}

// fn_008db3a0 exact
PersonContract *TransferManager::post_sell_on_fee_news(MatchDay *clause, s32 amount, TransferOffer *offer, s32 has_offer)
{
    Club *own_club;
    StaffContracts *contract;
    Person *person;
    person = &persons[clause->nation_section_count];
    Message news(4007, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, clause->mode);
    ((NewsObject *)&news)->set_value(5, clause->nation_section_capacity);
    ((NewsObject *)&news)->set_value(6, clause->nation_sections);
    ((NewsObject *)&news)->set_value(7, amount);
    ((NewsObject *)&news)->set_value(8, has_offer);
    if (has_offer != 0) {
        ((NewsObject *)&news)->set_value(9, (s32)offer->buying_club_id);
    } else {
        PersonContract *contract_2 = (PersonContract *)contract_manager_2->find_contract(person);
        found_contract = contract_2;
        if (contract_2 == 0) {
            return contract_2;
        }
        contract_2 = (PersonContract *)&clubs[(s32)contract_2->club_id];
        if (contract_2 == 0) {
            return contract_2;
        }
        contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0) {
            own_club = &clubs[(s32)contract->club_index];
        } else {
            own_club = 0;
        }
        ((NewsObject *)&news)->set_value(9, own_club->id);
    }
    news_manager->send_to_club((char *)&news, &clubs[clause->nation_section_capacity]);
    return (PersonContract *)news_manager->send_to_club((char *)&news, &clubs[clause->nation_sections]);
}

// fn_008db580 exact
void TransferManager::compose_sell_on_fee_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char fee_text[52];
    char *common_index;
    Club *second_club;
    Club *first_club;
    s32 player_index = news->get_value(0);
    first_club = (Club *)news->get_value(1);
    second_club = (Club *)news->get_value(2);
    common_index = (char *)news->get_value(3);
    s8 sell_on_percent = news->get_value(4);
    s32 club_index = news->get_value(5);
    if (full != 0) {
        s32 second_club_index = news->get_value(6);
        s32 v10 = news->get_value(7);
        s32 other_club_index = news->get_value(9);
        Money o_frame(v10);
        format_money_amount(fee_text, 50, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        {
            char player_name[400];
            format_name_by_indexes(first_club, second_club, common_index, player_name, 400, 1, player_index);
            format_text(text_buffer, compose_sell_on_fee_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[second_club_index].short_name_gender, clubs[second_club_index].short_name_gender, 100, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[club_index].short_name, fee_text, sell_on_percent, player_name, clubs[second_club_index].short_name, clubs[other_club_index].short_name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            comp_text->add_replacement(clubs[second_club_index].short_name, 2005, (s32)&clubs[second_club_index]);
            comp_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
            if (matches_person_identity(&persons[player_index], first_club, second_club, common_index, 0) != 0) {
                comp_text->add_replacement(player_name, 2007, (s32)&persons[player_index]);
            }
        }
    } else {
        {
            char short_player_name[400];
            format_name_by_indexes(first_club, second_club, common_index, short_player_name, 400, 5, player_index);
            format_text(text_buffer, compose_sell_on_fee_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, sell_on_percent, short_player_name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            if (matches_person_identity(&persons[player_index], first_club, second_club, common_index, 0) != 0) {
                comp_text->add_replacement(short_player_name, 2007, (s32)&persons[player_index]);
            }
        }
    }
}

// fn_008db8a0 exact
struct T {
    u32 find_contract(u32);
};
#pragma pack(push, 1)
struct A1 {
    u32 value;
};
struct A2 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(pop)
static __forceinline u32 load_word(u32 address)
{
    return ((A1 *)address)->value;
}
static __forceinline u32 lookup_record(u32 record)
{
    u32 receiver;
    u32 result;
    receiver = *(u32 *)&contract_manager_2;
    result = ((T *)receiver)->find_contract(record);
    *(u32 *)&found_contract = result;
    return result;
}
static __forceinline u32 indexed_address(u32 index)
{
    return *(u32 *)&clubs + index * 0x245u;
}
static __forceinline u32 lookup_address(u32 result)
{
    return result ? indexed_address(load_word(result + 4u)) : 0u;
}

void TransferManager::post_clause_payment_news(BonusClause *input, u32 value_arg, u32 byte_arg, TransferOffer *skip_arg)
{
    TransferManager *unused_this = this;
    Person *record;
    StaffContracts *result;
    Club *target;
    if (skip_arg == 0u) {
        u32 index = load_word((u32)input);
        record = &persons[index];
        u32 receiver = (u32)contract_manager_2;
        result = (StaffContracts *)((ContractManager *)receiver)->find_contract(record);
        found_contract = (PersonContract *)result;
        if (lookup_address((u32)result) != 0u) {
            Message o_message(0xfa6u, 0u);
            u32 person_id = load_word((u32)record);
            ((NewsObject *)&o_message)->set_value(0u, person_id);
            ((NewsObject *)&o_message)->set_value(1u, load_word(load_word((s32)&record->first_name) + 0x33u));
            ((NewsObject *)&o_message)->set_value(2u, load_word(load_word((s32)&record->second_name) + 0x33u));
            ((NewsObject *)&o_message)->set_value(3u, load_word(load_word((s32)&record->common_name) + 0x33u));
            ((NewsObject *)&o_message)->set_value(4u, load_word((s32)&input->club_id));
            ((NewsObject *)&o_message)->set_value(5u, value_arg);
            ((NewsObject *)&o_message)->set_value(6u, load_word((s32)&input->receiving_club_id));
            ((NewsObject *)&o_message)->set_value(7u, (u32)(s32)*(s8 *)&byte_arg);
            target = (Club *)lookup_address(lookup_record((u32)record));
            ((NewsObject *)&o_message)->set_value(8u, load_word((u32)target));
            target = (Club *)indexed_address(load_word((s32)&input->receiving_club_id));
            receiver = (u32)news_manager;
            ((NewsObject *)receiver)->send_to_club((char *)&o_message, target);
            target = (Club *)lookup_address(lookup_record((u32)record));
            receiver = (u32)news_manager;
            ((NewsObject *)receiver)->send_to_club((char *)&o_message, target);
        }
    }
}

// fn_008dba80 plays
#pragma pack(1)
void before() {}

void TransferManager::compose_clause_payment_news(NewsObject *news, s32 full_story, CompText *news_text)
{
    struct Frame {
        char text_0[52];
        char text_34[400];
        u8 unused_1c4[12];
    } frame;
    char other_name_addresses[12];
    char counted_name_address[24];
    char *common_index;
    Club *second_index;
    Club *first_index;
    Club *counted_clubs;
    Club *type_two_counted_clubs;
    Club *single_clubs;
    Club *type_two_single_clubs;
    s32 person_index = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    common_index = (char *)news->get_value(3);
    s32 v9 = news->get_value(4);
    s32 club_index = news->get_value(6);
    if (full_story != 0) {
        s32 clause_count = news->get_value(5);
        s8 clause_type = news->get_value(7);
        s32 other_club_index = news->get_value(8);
        format_name_by_indexes(first_index, second_index, common_index, frame.text_34, 400, 1, person_index);
        Money o_frame_18(v9);
        format_money_amount(frame.text_0, 50, ((Cash *)(u8 *)&o_frame_18)->get_converted_amount(6), 6);
        if (clause_type == 2) {
            if (clause_count == 1) {
                type_two_single_clubs = clubs;
                s32 type_two_single_other_offset = other_club_index * 581;
                s32 type_two_single_club_offset = club_index * 580 + club_index;
                *(s32 *)&other_name_addresses = (s32)&type_two_single_clubs->short_name[type_two_single_other_offset];
                format_text(text_buffer, compose_clause_payment_news_text_1, ((Club *)(type_two_single_other_offset + (s32)type_two_single_clubs))->short_name_gender, ((Club *)(type_two_single_other_offset + (s32)type_two_single_clubs))->short_name_gender, *(s8 *)(type_two_single_club_offset + (s32)type_two_single_clubs + 82), *(s8 *)(type_two_single_club_offset + (s32)type_two_single_clubs + 82), 100, ((Club *)(type_two_single_other_offset + (s32)type_two_single_clubs))->short_name_gender, ((Club *)(type_two_single_other_offset + (s32)type_two_single_clubs))->short_name_gender, *(s32 *)&other_name_addresses, &type_two_single_clubs->short_name[type_two_single_club_offset], frame.text_0, frame.text_34, *(s32 *)&other_name_addresses);
            } else {
                type_two_counted_clubs = clubs;
                s32 type_two_counted_other_offset = other_club_index * 581;
                s32 type_two_counted_club_offset = club_index * 580 + club_index;
                *(s32 *)((u8 *)&other_name_addresses + 8) = (s32)&type_two_counted_clubs->short_name[type_two_counted_other_offset];
                format_text(text_buffer, compose_clause_payment_news_text_2, ((Club *)(type_two_counted_other_offset + (s32)type_two_counted_clubs))->short_name_gender, ((Club *)(type_two_counted_other_offset + (s32)type_two_counted_clubs))->short_name_gender, *(s8 *)(type_two_counted_club_offset + (s32)type_two_counted_clubs + 82), *(s8 *)(type_two_counted_club_offset + (s32)type_two_counted_clubs + 82), 100, ((Club *)(type_two_counted_other_offset + (s32)type_two_counted_clubs))->short_name_gender, ((Club *)(type_two_counted_other_offset + (s32)type_two_counted_clubs))->short_name_gender, *(s32 *)((u8 *)&other_name_addresses + 8), &type_two_counted_clubs->short_name[type_two_counted_club_offset], frame.text_0, frame.text_34, clause_count, *(s32 *)((u8 *)&other_name_addresses + 8));
            }
        } else {
            s32 other_index_times_nine = other_club_index * 9;
            if (clause_count == 1) {
                single_clubs = clubs;
                s32 single_other_offset = other_club_index * 5 + other_index_times_nine * 64;
                s32 single_club_offset = club_index * 580 + club_index;
                *(s32 *)((u8 *)&other_name_addresses + 4) = (s32)&single_clubs->short_name[single_other_offset];
                format_text(text_buffer, compose_clause_payment_news_text_3, *(s8 *)(single_other_offset + (s32)single_clubs + 82), *(s8 *)(single_other_offset + (s32)single_clubs + 82), *(s8 *)(single_club_offset + (s32)single_clubs + 82), *(s8 *)(single_club_offset + (s32)single_clubs + 82), 100, *(s8 *)(single_other_offset + (s32)single_clubs + 82), *(s8 *)(single_other_offset + (s32)single_clubs + 82), *(s32 *)((u8 *)&other_name_addresses + 4), &single_clubs->short_name[single_club_offset], frame.text_0, frame.text_34, *(s32 *)((u8 *)&other_name_addresses + 4));
            } else {
                counted_clubs = clubs;
                s32 counted_other_offset = other_club_index * 5 + other_index_times_nine * 64;
                s32 counted_club_offset = club_index * 580 + club_index;
                *(s32 *)&counted_name_address = (s32)&counted_clubs->short_name[counted_other_offset];
                format_text(text_buffer, compose_clause_payment_news_text_4, *(s8 *)(counted_other_offset + (s32)counted_clubs + 82), *(s8 *)(counted_other_offset + (s32)counted_clubs + 82), *(s8 *)(counted_club_offset + (s32)counted_clubs + 82), *(s8 *)(counted_club_offset + (s32)counted_clubs + 82), 100, *(s8 *)(counted_other_offset + (s32)counted_clubs + 82), *(s8 *)(counted_other_offset + (s32)counted_clubs + 82), *(s32 *)&counted_name_address, &counted_clubs->short_name[counted_club_offset], frame.text_0, frame.text_34, clause_count, *(s32 *)&counted_name_address);
            }
        }
        s32 club_offset = club_index * 581;
        s32 other_club_offset = other_club_index * 581;
        news_text->set_text(text_buffer);
        news_text->add_replacement(&clubs->short_name[other_club_offset], 2005, other_club_offset + (s32)clubs);
        news_text->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
        s32 full_person_offset = person_index * 110;
        if (matches_person_identity((Person *)(full_person_offset + (s32)persons), first_index, second_index, common_index, 0) != 0) {
            news_text->add_replacement(frame.text_34, 2007, full_person_offset + (s32)persons);
        }
    } else {
        format_name_by_indexes(first_index, second_index, common_index, frame.text_34, 400, 5, person_index);
        Money o_frame_1c(v9);
        format_money_amount(frame.text_0, 50, ((Cash *)(u8 *)&o_frame_1c)->get_converted_amount(6), 6);
        s32 short_club_offset = club_index * 581;
        format_text(text_buffer, compose_clause_payment_news_text_5, ((Club *)(short_club_offset + (s32)clubs))->short_name_gender, ((Club *)(short_club_offset + (s32)clubs))->short_name_gender, 100, &clubs->short_name[short_club_offset], frame.text_0, frame.text_34);
        news_text->set_text(text_buffer);
        news_text->add_replacement(&clubs->short_name[short_club_offset], 2005, short_club_offset + (s32)clubs);
        s32 short_person_offset = person_index * 110;
        if (matches_person_identity((Person *)(short_person_offset + (s32)persons), first_index, second_index, common_index, 0) != 0) {
            news_text->add_replacement(frame.text_34, 2007, short_person_offset + (s32)persons);
        }
    }
}

// fn_008dbef0 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s32 collect_interested_clubs(s32, s32, s32, s8);  // fn_008d1130
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
void before() {}

Club *TransferManager::post_signing_news(TransferOffer *offer)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[224];
        char text_ec[120];
        u8 unused_3[12];
    } frame;
    Club *result;
    s32 result_low_byte;
    s32 left;
    Club **club_slot;
    s8 news_slot;
    s8 value_index;
    s8 next_value_index;
    Person *person;
    Club *club;
    s8 exchange_count;
    s32 item;
    Person *exchange_person;
    LinkedList *exchange_list;
    StaffContracts *contract;
    s32 club_id;
    exchange_count = 0;
    person = &persons[(s32)offer->person_id];
    result = (Club *)((T *)this)->collect_interested_clubs((s32)offer, 95, (u32)frame.text_ec, 30);
    if ((s8)(s32)result != 0) {
        Message news(4008, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            club_id = *(s32 *)club_unless_5(person);
        } else {
            club_id = -1;
        }
        ((NewsObject *)&news)->set_value(5, club_id);
        ((NewsObject *)&news)->set_value(6, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(7, 0);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer2 *)offer)->get_total_value(1, 1, 0, 1));
        ((NewsObject *)&news)->set_value(9, offer->is_free_signing);
        ((NewsObject *)&news)->set_value(12, offer->job);
        ((NewsObject *)&news)->set_value(13, ((TransferOffer2 *)offer)->get_add_on_fees());
        if (offer->is_free_signing != 0) {
            if (club_unless_5(person) != 0 && ((Bits0_4 *)&offer->completion_timing)->field == 3) {
                contract = contract_manager_2->find_contract(person);
                if (contract != 0 && (*(Words2 *)(s32)frame.text = *(Words2 *)&game_date, date_earlier((u32)frame.text, (s32)&contract->expiry_date) != 0)) {
                    ((NewsObject *)&news)->set_value(10, contract->expiry_date);
                    ((NewsObject *)&news)->set_value(11, contract->expiry_year);
                } else {
                    ((NewsObject *)&news)->set_value(10, 0);
                    ((NewsObject *)&news)->set_value(11, 0);
                }
            }
        }
        exchange_list = offer->exchange_list;
        value_index = 15;
        value_index = 15;
        if (exchange_list != 0) {
            exchange_list->current_node = exchange_list->head_node;
            item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    exchange_person = &persons[*(s32 *)item];
                    if (exchange_count < 3) {
                        ((NewsObject *)&news)->set_value(value_index, exchange_person->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 1), exchange_person->first_name->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 2), exchange_person->second_name->id);
                        next_value_index = value_index + 4;
                        ((NewsObject *)&news)->set_value((s8)(value_index + 3), exchange_person->common_name->id);
                        value_index = next_value_index;
                    }
                    exchange_count++;
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            }
        }
        ((NewsObject *)&news)->set_value(14, exchange_count);
        frame.text[0] = value_index;
        news_slot = value_index + 1;
        ((NewsObject *)&news)->set_value(*(s32 *)frame.text, random_below(3));
        if (person->player != 0) {
            ((NewsObject *)&news)->set_value(news_slot, 1);
            club = club_unless_5(person);
            ((NewsObject *)&news)->set_value((s8)(value_index + 2), get_player_strength_flags(person, club));
            ((NewsObject *)&news)->set_value((s8)(value_index + 3), get_player_position_mask(person->player));
        } else {
            ((NewsObject *)&news)->set_value(news_slot, 0);
        }
        if (((T *)news_manager)->does_club_have_human_manager((s32)&clubs[(s32)offer->buying_club_id]) != 0) {
            result = (Club *)news_manager->send_to_all((char *)&news);
        } else {
            result_low_byte = (u8)(s32)result;
            if ((s8)(s32)result > 0) {
                left = (s8)(s32)result;
                club_slot = (Club **)frame.text_ec;
                do {
                    result = news_manager->send_to_club((char *)&news, *club_slot);
                    club_slot++;
                    left--;
                } while (left != 0);
            } else {
                result = (Club *)result_low_byte;
            }
        }
    }
    return result;
}

// fn_008dc370 plays
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

void TransferManager::compose_signing_news(NewsObject *news, s32 a2, CompText *comp_text)
{
    struct Frame {
        u8 unused_0[7];
        char text_7[8];
        u8 unused_f[57];
        s32 list_48[3];
        s32 list_54[3];
        s32 list_60[3];
        s32 list_6c[3];
        char text_78[52];
        char text_ac[300];
        s8 part_1d8;
        char text_1d9[199];
        char text_2a0[52];
        char text_2d4[200];
        char text_39c[52];
        s8 part_3d0;
        char text_3d1[399];
        char text_560[300];
        char text_68c[300];
        char text_7b8[300];
        u8 unused_8e4[12];
    } frame;
    s32 dated_job_title_copy;
    s32 job_title_copy;
    s32 other_club_gender;
    s32 trial_person_offset;
    s32 trial_person_index;
    char *trial_common_name;
    Club *trial_second_name;
    Club *trial_first_name;
    s32 trial_club_offset;
    s32 trial_club_index;
    s32 message_variant;
    s32 players_left;
    s8 exchange_count;
    Person *listed_person;
    s32 list_offset;
    char *player_name_text;
    s32 signed_person_offset;
    s32 signed_person_index;
    char *common_name_index;
    Club *second_name_index;
    Club *first_name_index;
    s32 fee;
    s32 extra_fee;
    s32 other_club_index;
    s32 signing_club_name_offset;
    s32 signing_club_index;
    s32 other_name;
    Club *other_club;
    Club *free_club_table;
    s32 free_signing_offset;
    s8 free_noun_gender;
    s8 other_gender;
    s32 fee_other_name;
    s32 fee_other_club;
    s32 club_index_scaled_4;
    Club *fee_club_table;
    s32 fee_signing_offset;
    s8 fee_noun_gender;
    s8 fee_other_gender;
    s32 club_index_scaled_6;
    s8 deal_kind;
    s32 plain_swap_other_name;
    Club *plain_swap_club_table;
    s32 plain_swap_signing_offset;
    s8 plain_swap_other_gender;
    s8 plain_swap_noun_gender;
    s32 swap_other_name;
    s32 swap_other_club;
    s32 club_index_scaled_8;
    Club *swap_club_table;
    s32 swap_signing_offset;
    s8 swap_noun_gender;
    s8 swap_other_gender;
    s32 club_index_scaled_10;
    s32 club_index_scaled_11;
    s32 signing_club_name;
    Club *club_table_2;
    s32 signing_club_offset;
    s32 signing_club_factor;
    s32 other_club_address_copy;
    s32 other_club_address;
    s32 other_club_partial_address;
    s8 signing_club_gender;
    s32 kind_less_fee;
    Date *signing_date;
    u16 v63;
    s16 v64;
    s32 job;
    s32 other_club_row_factor;
    Club *clubs_7;
    char *job_title;
    char *clubless_job_title;
    s32 signing_club_ninefold;
    char *dated_job_title;
    Date *appointment_date;
    s32 strength_flags;
    s32 position_flags;
    s8 flag_value_position;
    s32 listed_person_index;
    s8 listed_index;
    char *listed_common_name;
    Club *listed_second_name;
    Club *listed_first_name;
    s8 next_value_position;
    s8 listed_limit;
    s8 empty_char;
    empty_char = *(s8 *)empty_text;
    frame.part_1d8 = empty_char;
    frame.text_7[1] = 15;
    memset((s32 *)frame.text_1d9, 0, 199);
    if (a2 != 0) {
        frame.part_3d0 = empty_char;
        memset((s32 *)frame.text_3d1, 0, 399);
        signed_person_index = news->get_value(0);
        first_name_index = (Club *)news->get_value(1);
        second_name_index = (Club *)news->get_value(2);
        common_name_index = (char *)news->get_value(3);
        signing_club_index = news->get_value(4);
        other_club_index = news->get_value(5);
        fee = news->get_value(6);
        frame.text_7[0] = news->get_value(9);
        v64 = news->get_value(10);
        v63 = news->get_value(11);
        Money job_or_fee(news->get_value(12));
        extra_fee = news->get_value(13);
        exchange_count = news->get_value(14);
        if (exchange_count != 0) {
            listed_index = 0;
            while (1) {
                listed_limit = exchange_count;
                if (exchange_count >= 3) {
                    listed_limit = 3;
                }
                if (listed_index < listed_limit) {
                    listed_person_index = news->get_value(frame.text_7[1]++);
                    next_value_position = frame.text_7[1];
                    frame.list_48[listed_index] = (s32)&persons[listed_person_index];
                    frame.text_7[1] = next_value_position + 1;
                    listed_first_name = (Club *)news->get_value(next_value_position);
                    frame.list_6c[listed_index] = (s32)listed_first_name;
                    listed_second_name = (Club *)news->get_value(frame.text_7[1]++);
                    frame.list_54[listed_index] = (s32)listed_second_name;
                    listed_common_name = (char *)news->get_value(frame.text_7[1]++);
                    frame.list_60[listed_index] = (s32)listed_common_name;
                    format_name_by_indexes(listed_first_name, listed_second_name, listed_common_name, (char *)((u32)frame.text_560 + listed_index * 300), 300, 1, listed_person_index);
                    listed_index++;
                } else {
                    break;
                }
            }
            if (exchange_count == 1) {
                strcpy((char *)&frame.part_3d0, frame.text_560);
            } else if (exchange_count == 2) {
                format_text((char *)&frame.part_3d0, offer_two_players_text, frame.text_560, frame.text_68c);
            } else if (exchange_count == 3) {
                format_text((char *)&frame.part_3d0, offer_players_list_text, frame.text_560, frame.text_68c, frame.text_7b8);
            } else {
                write_number_word(exchange_count, frame.text_39c, 50, 1);
                format_text((char *)&frame.part_3d0, player_number_format, frame.text_39c);
            }
        }
        deal_kind = news->get_value(frame.text_7[1]++);
        flag_value_position = frame.text_7[1];
        frame.text_7[1] = flag_value_position + 1;
        if (news->get_value(flag_value_position) != 0) {
            strength_flags = news->get_value(frame.text_7[1]++);
            position_flags = news->get_value(*(s32 *)&frame.text_7[1]);
            frame.text_7[1] = format_position_noun(position_flags, (char *)&frame.part_1d8, 200, 1);
            frame.text_7[1] = format_player_description(signed_person_index, position_flags, strength_flags, (char *)&frame.part_1d8, 200, *(s32 *)&frame.text_7[1], 1);
        }
        format_name_by_indexes(first_name_index, second_name_index, common_name_index, frame.text_ac, 300, 1, signed_person_index);
        job = *(s32 *)&job_or_fee;
        if (is_not_player_only_job(job) != 0) {
            if (frame.text_7[0] != 0) {
                if (v63 > 0) {
                    Date o_frame_0(v64, v63);
                    appointment_date = (Date *)(u32)&o_frame_0;
                    {
                        appointment_date->format_long_weekday_date(frame.text_2d4, 200, 255);
                        if (other_club_index > -1) {
                            dated_job_title = format_job_title(job, 0, 0, (u32)frame.text_7);
                            signing_club_ninefold = signing_club_index * 9;
                            dated_job_title_copy = (s32)dated_job_title;
                            format_text(text_buffer, compose_signing_news_text_1, *(s8 *)(signing_club_index * 5 + signing_club_ninefold * 64 + (s32)clubs + 82), *(s8 *)(signing_club_index * 5 + signing_club_ninefold * 64 + (s32)clubs + 82), clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_7[0], frame.text_7[0], *(s8 *)(signing_club_index * 5 + signing_club_ninefold * 64 + (s32)clubs + 82), *(s8 *)(signing_club_index * 5 + signing_club_ninefold * 64 + (s32)clubs + 82), 100, &clubs->short_name[signing_club_index * 5 + signing_club_ninefold * 64], clubs[other_club_index].short_name, frame.text_ac, dated_job_title_copy, &clubs->short_name[signing_club_index * 5 + signing_club_ninefold * 64], frame.text_2d4);
                        } else {
                            clubless_job_title = format_job_title(job, 0, 0, (u32)frame.text_7);
                            format_text(text_buffer, compose_signing_news_text_2, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[0], frame.text_7[0], 100, clubs[signing_club_index].short_name, frame.text_ac, clubless_job_title, frame.text_2d4);
                        }
                    }
                } else if (other_club_index > -1) {
                    job_title = format_job_title(job, 0, 0, (u32)frame.text_7);
                    clubs_7 = clubs;
                    other_club_row_factor = other_club_index * 144;
                    job_title_copy = (s32)job_title;
                    format_text(text_buffer, compose_signing_news_text_3, clubs_7[signing_club_index].short_name_gender, clubs_7[signing_club_index].short_name_gender, *(s8 *)((s32)clubs_7 + other_club_index * 5 + other_club_row_factor * 4 + 82), *(s8 *)((s32)clubs_7 + other_club_index * 5 + other_club_row_factor * 4 + 82), frame.text_7[0], frame.text_7[0], clubs_7[signing_club_index].short_name, (s32)clubs_7 + other_club_index * 5 + other_club_row_factor * 4 + 56, frame.text_ac, job_title_copy);
                } else {
                    job_title = format_job_title(job, 0, 0, (u32)frame.text_7);
                    format_text(text_buffer, compose_signing_news_text_4, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[0], frame.text_7[0], clubs[signing_club_index].short_name, frame.text_ac, job_title);
                }
                goto go_on_2;
            }
        } else if (frame.text_7[0] != 0) {
            if (fee == 0) {
                if (v63 > 0) {
                    Date o_frame_2c(v64, v63);
                    signing_date = (Date *)(u32)&o_frame_2c;
                    {
                        char signing_date_text[200];
                        signing_date->format_long_weekday_date(signing_date_text, 200, 255);
                        if (other_club_index > -1) {
                            kind_less_fee = deal_kind - fee;
                            if (kind_less_fee != 0) {
                                signing_club_factor = signing_club_index * 9;
                                if (kind_less_fee != 1) {
                                    format_text(text_buffer, compose_signing_news_text_5, *(s8 *)(signing_club_index * 5 + signing_club_factor * 64 + (s32)clubs + 82), *(s8 *)(signing_club_index * 5 + signing_club_factor * 64 + (s32)clubs + 82), clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, *(s8 *)(signing_club_index * 5 + signing_club_factor * 64 + (s32)clubs + 82), *(s8 *)(signing_club_index * 5 + signing_club_factor * 64 + (s32)clubs + 82), 100, &clubs->short_name[signing_club_index * 5 + signing_club_factor * 64], frame.text_ac, clubs[other_club_index].short_name, &clubs->short_name[signing_club_index * 5 + signing_club_factor * 64], signing_date_text);
                                    goto go_on_2;
                                }
                                signing_club_offset = signing_club_index * 5 + signing_club_factor * 64;
                                club_table_2 = clubs;
                                other_club_partial_address = (s32)club_table_2 + other_club_index;
                                other_club_address = other_club_index * 580 + other_club_partial_address;
                                signing_club_name = (s32)&club_table_2->short_name[signing_club_offset];
                                signing_club_gender = *(s8 *)(signing_club_offset + (s32)club_table_2 + 82);
                                other_club_address_copy = other_club_address;
                                other_club_gender = *(s8 *)(other_club_address + 82);
                                format_text(text_buffer, compose_signing_news_text_6, signing_club_gender, signing_club_gender, other_club_gender, other_club_gender, frame.text_7[1], frame.text_7[1], signing_club_gender, signing_club_gender, 100, signing_club_name, other_club_address_copy + 56, &frame.part_1d8, frame.text_ac, signing_club_name, signing_date_text);
                                goto go_on_2;
                            }
                            format_text(text_buffer, compose_signing_news_text_7, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, 100, clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac, clubs[other_club_index].short_name, clubs[signing_club_index].short_name, signing_date_text);
                            goto go_on_2;
                        }
                        switch (deal_kind) {
                        default:
                            format_text(text_buffer, compose_signing_news_text_8, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, 100, clubs[signing_club_index].short_name, frame.text_ac, signing_date_text);
                            goto go_on_2;
                        case 1:
                            format_text(text_buffer, compose_signing_news_text_9, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, 100, frame.text_ac, clubs[signing_club_index].short_name, signing_date_text);
                            goto go_on_2;
                        case 0:
                            format_text(text_buffer, compose_signing_news_text_10, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], 100, clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac, signing_date_text);
                            goto go_on_2;
                        }
                    }
                } else {
                    if (other_club_index > -1) {
                        if (deal_kind != 0) {
                            club_index_scaled_11 = other_club_index * 9;
                            if (deal_kind != 1) {
                                format_text(text_buffer, compose_signing_news_text_11, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_11 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_11 * 64 + 82), clubs[signing_club_index].short_name, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_11 * 64 + 56);
                            } else {
                                format_text(text_buffer, compose_signing_news_text_12, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_11 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_11 * 64 + 82), clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_11 * 64 + 56);
                            }
                        } else {
                            format_text(text_buffer, compose_signing_news_text_13, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac, clubs[other_club_index].short_name);
                        }
                    } else {
                        switch (deal_kind) {
                        default:
                            format_text(text_buffer, compose_signing_news_text_14, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name, frame.text_ac);
                            break;
                        case 1:
                            format_text(text_buffer, compose_signing_news_text_15, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac);
                            break;
                        case 0:
                            format_text(text_buffer, compose_signing_news_text_16, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac);
                            break;
                        }
                    }
                    goto go_on_2;
                }
            }
        }
        *(s32 *)&job_or_fee = fee;
        format_money_amount(frame.text_78, 50, ((Cash *)&job_or_fee)->get_converted_amount(6), 6);
        if (exchange_count == 0) {
            if (fee > 0) {
                if (deal_kind != 0) {
                    club_index_scaled_4 = other_club_index * 9;
                    if (deal_kind != 1) {
                        format_text(text_buffer, compose_signing_news_text_17, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_4 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_4 * 64 + 82), clubs[signing_club_index].short_name, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_4 * 64 + 56, frame.text_78);
                    } else {
                        fee_club_table = clubs;
                        fee_other_club = (s32)fee_club_table + other_club_index * 5 + club_index_scaled_4 * 64;
                        fee_other_gender = *(s8 *)(fee_other_club + 82);
                        fee_signing_offset = signing_club_index * 581;
                        fee_other_name = fee_other_club + 56;
                        fee_noun_gender = frame.text_7[1];
                        *(s32 *)&frame.text_7[1] = ((Club *)(fee_signing_offset + (s32)fee_club_table))->short_name_gender;
                        format_text(text_buffer, compose_signing_news_text_18, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], fee_other_gender, fee_other_gender, fee_noun_gender, fee_noun_gender, &fee_club_table->short_name[fee_signing_offset], fee_other_name, &frame.part_1d8, frame.text_ac, frame.text_78);
                    }
                } else {
                    format_text(text_buffer, compose_signing_news_text_19, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[signing_club_index].short_name, clubs[other_club_index].short_name, frame.text_ac, frame.text_78);
                }
            } else if (other_club_index > -1) {
                if (deal_kind != 0) {
                    club_index_scaled_10 = other_club_index * 9;
                    if (deal_kind != 1) {
                        format_text(text_buffer, compose_signing_news_text_11, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_10 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_10 * 64 + 82), clubs[signing_club_index].short_name, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_10 * 64 + 56);
                    } else {
                        format_text(text_buffer, compose_signing_news_text_12, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_10 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_10 * 64 + 82), clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_10 * 64 + 56);
                    }
                } else {
                    format_text(text_buffer, compose_signing_news_text_13, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac, clubs[other_club_index].short_name);
                }
            } else {
                switch (deal_kind) {
                default:
                    format_text(text_buffer, compose_signing_news_text_14, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name, frame.text_ac);
                    break;
                case 1:
                    format_text(text_buffer, compose_signing_news_text_15, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac);
                    break;
                case 0:
                    format_text(text_buffer, compose_signing_news_text_16, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, frame.text_7[1], frame.text_7[1], clubs[signing_club_index].short_name, &frame.part_1d8, frame.text_ac);
                }
            }
        } else if (fee > 0) {
            if (deal_kind != 0) {
                club_index_scaled_8 = other_club_index * 9;
                if (deal_kind != 1) {
                    format_text(text_buffer, compose_signing_news_text_20, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_8 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_8 * 64 + 82), clubs[signing_club_index].short_name, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_8 * 64 + 56, frame.text_78, &frame.part_3d0);
                } else {
                    swap_club_table = clubs;
                    swap_other_club = (s32)swap_club_table + other_club_index * 5 + club_index_scaled_8 * 64;
                    swap_other_gender = *(s8 *)(swap_other_club + 82);
                    swap_signing_offset = signing_club_index * 581;
                    swap_other_name = swap_other_club + 56;
                    swap_noun_gender = frame.text_7[1];
                    *(s32 *)&frame.text_7[1] = ((Club *)(swap_signing_offset + (s32)swap_club_table))->short_name_gender;
                    format_text(text_buffer, compose_signing_news_text_21, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], swap_other_gender, swap_other_gender, swap_noun_gender, swap_noun_gender, &swap_club_table->short_name[swap_signing_offset], swap_other_name, &frame.part_1d8, frame.text_ac, frame.text_78, &frame.part_3d0);
                }
            } else {
                plain_swap_club_table = clubs;
                plain_swap_noun_gender = frame.text_7[1];
                plain_swap_other_name = (s32)plain_swap_club_table[other_club_index].short_name;
                plain_swap_signing_offset = signing_club_index * 581;
                plain_swap_other_gender = *(s8 *)(plain_swap_other_name + 26);
                *(s32 *)&frame.text_7[1] = ((Club *)(plain_swap_signing_offset + (s32)plain_swap_club_table))->short_name_gender;
                format_text(text_buffer, compose_signing_news_text_22, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], plain_swap_noun_gender, plain_swap_noun_gender, plain_swap_other_gender, plain_swap_other_gender, &plain_swap_club_table->short_name[plain_swap_signing_offset], &frame.part_1d8, frame.text_ac, plain_swap_other_name, frame.text_78, &frame.part_3d0);
            }
        } else if (deal_kind != 0) {
            club_index_scaled_6 = other_club_index * 9;
            if (deal_kind != 1) {
                format_text(text_buffer, compose_signing_news_text_23, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_6 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_6 * 64 + 82), clubs[signing_club_index].short_name, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_6 * 64 + 56, &frame.part_3d0);
            } else {
                format_text(text_buffer, compose_signing_news_text_24, clubs[signing_club_index].short_name_gender, clubs[signing_club_index].short_name_gender, *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_6 * 64 + 82), *(s8 *)((s32)clubs + other_club_index * 5 + club_index_scaled_6 * 64 + 82), clubs[signing_club_index].short_name, frame.text_ac, (s32)clubs + other_club_index * 5 + club_index_scaled_6 * 64 + 56, &frame.part_3d0);
            }
        } else {
            free_club_table = clubs;
            other_club = &free_club_table[other_club_index];
            other_gender = other_club->short_name_gender;
            free_signing_offset = signing_club_index * 581;
            other_name = (s32)other_club->short_name;
            free_noun_gender = frame.text_7[1];
            *(s32 *)&frame.text_7[1] = ((Club *)(free_signing_offset + (s32)free_club_table))->short_name_gender;
            format_text(text_buffer, compose_signing_news_text_25, *(s32 *)&frame.text_7[1], *(s32 *)&frame.text_7[1], other_gender, other_gender, free_noun_gender, free_noun_gender, &free_club_table->short_name[free_signing_offset], other_name, &frame.part_1d8, frame.text_ac, &frame.part_3d0);
        }
    go_on_2:;
        signing_club_name_offset = signing_club_index * 581;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->short_name[signing_club_name_offset], 2005, signing_club_name_offset + (s32)clubs);
        if (other_club_index != -1) {
            comp_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
        }
        if (extra_fee != 0) {
            Money total_fee(extra_fee + fee);
            format_money_amount(frame.text_2a0, 50, ((Cash *)&total_fee)->get_converted_amount(6), 6);
            if (strcmp(frame.text_78, frame.text_2a0) != 0) {
                if (fee != 0) {
                    format_text(text_buffer, compose_signing_news_text_26, frame.text_2a0);
                } else {
                    format_text(text_buffer, compose_signing_news_text_27, frame.text_2a0);
                }
                comp_text->append_text(text_buffer);
            }
        }
        signed_person_offset = signed_person_index * 110;
        if (matches_person_identity((Person *)(signed_person_offset + (s32)persons), first_name_index, second_name_index, common_name_index, 0) != 0) {
            comp_text->add_replacement(frame.text_ac, 2007, signed_person_offset + (s32)persons);
        }
        if (exchange_count != 0 && exchange_count <= 3 && exchange_count > 0) {
            list_offset = 0;
            players_left = exchange_count;
            player_name_text = frame.text_560;
            do {
                listed_person = (Person *)*(s32 *)((u32)frame.list_48 + list_offset);
                if (matches_person_identity(listed_person, (Club *)*(s32 *)((u32)frame.list_6c + list_offset), (Club *)*(s32 *)((u32)frame.list_54 + list_offset), (char *)*(s32 *)((u32)frame.list_60 + list_offset), 0) != 0) {
                    comp_text->add_replacement(player_name_text, 2007, (s32)listed_person);
                }
                list_offset += 4;
                player_name_text += 300;
                players_left--;
            } while (players_left != 0);
        }
    } else {
        trial_person_index = news->get_value(0);
        trial_first_name = (Club *)news->get_value(1);
        trial_second_name = (Club *)news->get_value(2);
        trial_common_name = (char *)news->get_value(3);
        trial_club_index = news->get_value(4);
        frame.text_7[0] = news->get_value(15);
        format_name_by_indexes(trial_first_name, trial_second_name, trial_common_name, frame.text_ac, 300, 5, trial_person_index);
        message_variant = (frame.text_7[0] * trial_club_index + trial_person_index) % 4;
        switch (message_variant) {
        default:
            format_text(text_buffer, compose_signing_news_text_28, clubs[trial_club_index].short_name_gender, clubs[trial_club_index].short_name_gender, clubs[trial_club_index].short_name, frame.text_ac);
            break;
        case 2:
            format_text(text_buffer, compose_signing_news_text_29, clubs[trial_club_index].short_name_gender, clubs[trial_club_index].short_name_gender, 3, clubs[trial_club_index].short_name, frame.text_ac);
            break;
        case 1:
            format_text(text_buffer, compose_signing_news_text_30, 100, clubs[trial_club_index].short_name_gender, clubs[trial_club_index].short_name_gender, frame.text_ac, clubs[trial_club_index].short_name);
            break;
        case 0:
            format_text(text_buffer, compose_signing_news_text_31, clubs[trial_club_index].short_name_gender, clubs[trial_club_index].short_name_gender, clubs[trial_club_index].short_name, frame.text_ac);
            break;
        }
        trial_club_offset = trial_club_index * 581;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->short_name[trial_club_offset], 2005, trial_club_offset + (s32)clubs);
        trial_person_offset = trial_person_index * 110;
        if (matches_person_identity((Person *)(trial_person_offset + (s32)persons), trial_first_name, trial_second_name, trial_common_name, 0) != 0) {
            comp_text->add_replacement(frame.text_ac, 2007, trial_person_offset + (s32)persons);
        }
    }
}

// fn_008dd830 exact
char *TransferManager::compose_proposed_move_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *name_gender;
    Club *second_index;
    Club *first_index;
    s32 target_club_id = news->get_value(1);
    s32 person_id = news->get_value(2);
    first_index = (Club *)news->get_value(3);
    second_index = (Club *)news->get_value(4);
    name_gender = (char *)news->get_value(5);
    if (full_text != 0) {
        s32 owner_club_id = news->get_value(0);
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, name_gender, person_name, 300, 1, person_id);
            format_text(text_buffer, compose_proposed_move_news_text_1, 100, clubs[owner_club_id].short_name_gender, clubs[owner_club_id].short_name_gender, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, person_name, clubs[owner_club_id].name, clubs[target_club_id].name, clubs[target_club_id].name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_gender, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(clubs[target_club_id].short_name, 2005, (s32)&clubs[target_club_id]);
        return comp_text->add_replacement(clubs[owner_club_id].short_name, 2005, (s32)&clubs[owner_club_id]);
    }
    {
        char short_person_name[300];
        format_name_by_indexes(first_index, second_index, name_gender, short_person_name, 300, 5, person_id);
        format_text(text_buffer, compose_proposed_move_news_text_2, 100, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, short_person_name, clubs[target_club_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_id], first_index, second_index, name_gender, 0) != 0) {
            comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
        }
    }
    return comp_text->add_replacement(clubs[target_club_id].short_name, 2005, (s32)&clubs[target_club_id]);
}

// fn_008dda90 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_club_approach_news(TransferOffer *offer, s16 response)
{
    s32 choice_1;
    char clubs_2[120];
    Club **club_slot;
    Person *person;
    Club *buying_club;
    s32 own_club_id;
    person = &persons[(s32)offer->person_id];
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[(s32)offer->buying_club_id];
    if (offer->status != 17) {
        choice_1 = 2;
    } else {
        choice_1 = 1;
    }
    s8 club_count_2 = collect_interested_clubs(offer, choice_1, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4011, 0);
        if (own_club != 0) {
            own_club_id = *(s32 *)own_club;
        } else {
            own_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(0, own_club_id);
        ((NewsObject *)&news)->set_value(1, buying_club->id);
        ((NewsObject *)&news)->set_value(2, person->id);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, offer->status);
        ((NewsObject *)&news)->set_value(7, 0);
        ((NewsObject *)&news)->set_value(8, 0);
        ((NewsObject *)&news)->set_value(9, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(10, response);
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            s32 left = club_count_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008ddc70 exact
void TransferManager::compose_club_approach_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    s32 person_id;
    s32 club_id;
    char *name_text;
    Club *second_index;
    Club *first_index;
    s32 other_club_id;
    Club *club;
    s8 accepted;
    s8 offer_type;
    s8 has_reply;
    s8 flags;
    person_id = news->get_value(2);
    first_index = (Club *)news->get_value(3);
    second_index = (Club *)news->get_value(4);
    name_text = (char *)news->get_value(5);
    if (full_text != 0) {
        club_id = news->get_value(0);
        other_club_id = news->get_value(1);
        offer_type = news->get_value(6);
        has_reply = news->get_value(7);
        accepted = news->get_value(8);
        flags = news->get_value(10);
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, name_text, person_name, 300, 1, person_id);
            if (offer_type == 17) {
                if (flags == 0) {
                    format_text(text_buffer, compose_club_approach_news_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[club_id].short_name, person_name, clubs[other_club_id].short_name);
                } else {
                    if ((s8)(flags & 5) != 0) {
                        format_text(text_buffer, compose_club_approach_news_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[club_id].short_name, person_name, clubs[other_club_id].short_name);
                    } else {
                        if ((s8)(flags & 35) != 0) {
                            format_text(text_buffer, compose_club_approach_news_text_3, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[club_id].short_name, person_name, clubs[other_club_id].short_name);
                        }
                    }
                }
            } else {
                if (flags == 0) {
                    format_text(text_buffer, compose_club_approach_news_text_4, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                } else {
                    if (flags == 3) {
                        format_text(text_buffer, compose_club_approach_news_text_5, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                    } else {
                        if (flags == 4) {
                            format_text(text_buffer, compose_club_approach_news_text_6, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                        } else {
                            if (flags == 34) {
                                format_text(text_buffer, compose_club_approach_news_text_7, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[club_id].short_name);
                            }
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (has_reply != 0) {
                if (offer_type == 17) {
                    if (accepted != 0) {
                        format_text(text_buffer, compose_club_approach_news_text_8, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name);
                    } else {
                        club = &clubs[other_club_id];
                        format_text(text_buffer, club_name_tag_4, club->short_name_gender, club->short_name_gender, club->short_name);
                    }
                } else if (accepted != 0) {
                    format_text(text_buffer, compose_club_approach_news_text_8, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                } else {
                    club = &clubs[club_id];
                    format_text(text_buffer, club_name_tag_4, club->short_name_gender, club->short_name_gender, club->short_name);
                }
                comp_text->append_text(text_buffer);
            }
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_text, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(clubs[other_club_id].short_name, 2005, (s32)&clubs[other_club_id]);
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(first_index, second_index, name_text, short_person_name, 300, 5, person_id);
            format_text(text_buffer, compose_club_approach_news_text_9, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_text, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
            }
        }
    }
}

// fn_008de150 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 does_club_have_human_manager(u32);  // fn_007875e0
};

PersonContract *TransferManager::post_swap_change_news(TransferOffer *item, Person *other, Club *argument, u32 mode)
{
    TransferManager *unused_this = this;
    Person *d;
    Person *record;
    Club *club_base;
    Club *club;
    Club *related;
    d = persons;
    record = &d[(u32)item->person_id];
    PersonContract *a = (PersonContract *)contract_manager_2->find_contract(record);
    club_base = clubs;
    found_contract = a;
    if (a && ((u8)a->contract_type & 0x3fu) != 5u) {
        a = a->club_id;
        related = &club_base[(u32)a];
    } else {
        related = 0;
    }
    club = &club_base[(u32)item->buying_club_id];
    news_manager;
    a = (PersonContract *)((T *)news_manager)->does_club_have_human_manager((u32)club);
    if (a) {
        Message o_scratch(0xfad, 0);
        d = (Person *)related->id;
        ((NewsObject *)&o_scratch)->set_value(0, (s32)d);
        ((NewsObject *)&o_scratch)->set_value(1, (u32)club->id);
        ((NewsObject *)&o_scratch)->set_value(2, (u32)record->id);
        ((NewsObject *)&o_scratch)->set_value(3, (u32)record->first_name->id);
        ((NewsObject *)&o_scratch)->set_value(4, (u32)record->second_name->id);
        ((NewsObject *)&o_scratch)->set_value(5, (u32)record->common_name->id);
        ((NewsObject *)&o_scratch)->set_value(6, (u32)other->id);
        ((NewsObject *)&o_scratch)->set_value(7, (u32)other->first_name->id);
        ((NewsObject *)&o_scratch)->set_value(8, (u32)other->second_name->id);
        ((NewsObject *)&o_scratch)->set_value(9, (u32)other->common_name->id);
        ((NewsObject *)&o_scratch)->set_value(10, (s32)argument);
        ((NewsObject *)&o_scratch)->set_value(11, (s32)item->fee);
        ((NewsObject *)&o_scratch)->set_value(12, (u32)(s32)(s16)mode);
        a = (PersonContract *)news_manager->send_to_club((char *)&o_scratch, club);
    }
    return a;
}

// fn_008de320 exact
struct TransferNews { s32 value; };
struct Rec581 { u8 body[581]; };

char *TransferManager::compose_swap_change_news(s32 a1, s32 a2, CompText *a3)
{
    char player_name[300];
    char other_player_name[300];
    char money_text[100];
    char *identity_match;
    char *common_index;
    Club *second_index;
    Club *first_index;
    char *common_index_2;
    Club *second_index_2;
    Club *first_index_2;
    s32 club_index_scaled;
    s32 club_index_scaled_2;
    s32 person_index = ((NewsObject *)a1)->get_value(6);
    first_index = (Club *)((NewsObject *)a1)->get_value(7);
    second_index = (Club *)((NewsObject *)a1)->get_value(8);
    common_index = (char *)((NewsObject *)a1)->get_value(9);
    if (a2 != 0) {
        s32 club_index_2 = ((NewsObject *)a1)->get_value(0);
        s32 club_index = ((NewsObject *)a1)->get_value(1);
        s32 person_index_2 = ((NewsObject *)a1)->get_value(2);
        first_index_2 = (Club *)((NewsObject *)a1)->get_value(3);
        second_index_2 = (Club *)((NewsObject *)a1)->get_value(4);
        common_index_2 = (char *)((NewsObject *)a1)->get_value(5);
        s32 v15 = ((NewsObject *)a1)->get_value(10);
        s32 other_money_amount = ((NewsObject *)a1)->get_value(11);
        s16 change_kind = ((NewsObject *)a1)->get_value(12);
        format_name_by_indexes(first_index_2, second_index_2, common_index_2, other_player_name, 300, 1, person_index_2);
        format_name_by_indexes(first_index, second_index, common_index, player_name, 300, 1, person_index);
        if (v15 > other_money_amount) {
            Money o_frame(v15);
            format_money_amount(money_text, 100, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
        }
        if (change_kind == 22) {
            if (v15 > other_money_amount) {
                club_index_scaled = club_index * 581;
                club_index_scaled_2 = club_index_2 * 581;
                format_text(text_buffer, compose_swap_change_news_text_1, *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), (s32)&((Rec581 *)clubs)[club_index_2] + 56, player_name, (s32)&((Rec581 *)clubs)[club_index] + 56, other_player_name, money_text);
            } else {
                club_index_scaled = club_index * 581;
                club_index_scaled_2 = club_index_2 * 581;
                format_text(text_buffer, compose_swap_change_news_text_2, *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), (s32)&((Rec581 *)clubs)[club_index_2] + 56, player_name, (s32)&((Rec581 *)clubs)[club_index] + 56, other_player_name);
            }
        } else {
            if (v15 > other_money_amount) {
                club_index_scaled = club_index * 581;
                club_index_scaled_2 = club_index_2 * 581;
                format_text(text_buffer, compose_swap_change_news_text_3, *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), (s32)&((Rec581 *)clubs)[club_index_2] + 56, player_name, (s32)&((Rec581 *)clubs)[club_index] + 56, other_player_name, money_text);
            } else {
                club_index_scaled = club_index * 581;
                club_index_scaled_2 = club_index_2 * 581;
                format_text(text_buffer, compose_swap_change_news_text_4, *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index_2] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), *(s8 *)((s32)&((Rec581 *)clubs)[club_index] + 82), (s32)&((Rec581 *)clubs)[club_index_2] + 56, player_name, (s32)&((Rec581 *)clubs)[club_index] + 56, other_player_name);
            }
        }
        a3->set_text(text_buffer);
        a3->add_replacement((char *)((s32)&((Rec581 *)clubs)[club_index_2] + 56), 2005, (s32)&((Rec581 *)clubs)[club_index_2]);
        a3->add_replacement((char *)((s32)&((Rec581 *)clubs)[club_index] + 56), 2005, (s32)&((Rec581 *)clubs)[club_index]);
        if (matches_person_identity(&persons[person_index_2], first_index_2, second_index_2, common_index_2, 0) != 0) {
            a3->add_replacement(other_player_name, 2007, (s32)&persons[person_index_2]);
        }
        identity_match = (char *)matches_person_identity(&persons[person_index], first_index, second_index, common_index, 0);
        if (identity_match != 0) {
            identity_match = a3->add_replacement(player_name, 2007, (s32)&persons[person_index]);
        }
    } else {
        format_name_by_indexes(first_index, second_index, common_index, player_name, 300, 5, person_index);
        format_text(text_buffer, compose_player_removed_news_text_3, player_name);
        a3->set_text(text_buffer);
        identity_match = (char *)matches_person_identity(&persons[person_index], first_index, second_index, common_index, 0);
        if (identity_match != 0) {
            identity_match = a3->add_replacement(player_name, 2007, (s32)&persons[person_index]);
        }
    }
    return identity_match;
}

// fn_008de790 plays
struct T {
    void post_transfer_collapsed_news(TransferOffer *, s32, s16);  // fn_008de790
};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

void T::post_transfer_collapsed_news(TransferOffer *offer, s32 club, s16 reason)
{
    TransferManager *self = (TransferManager *)this;
    char clubs_2[120];
    Club *club_slot;
    Club **club_2;
    s32 club_id;
    Person *person;
    Club *buying_club;
    s32 own_club_id;
    person = &persons[(s32)offer->person_id];
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[(s32)offer->buying_club_id];
    s8 club_count_2 = self->collect_interested_clubs(offer, 47, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        if (own_club != 0 && ((Bits0_6 *)&((Person *)contract_manager_2->find_contract(person))->nation_contract_expires.leap)->field == 5) {
            own_club = 0;
        }
        Message news(4016, 0);
        if (own_club != 0) {
            own_club_id = *(s32 *)own_club;
        } else {
            own_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(0, own_club_id);
        ((NewsObject *)&news)->set_value(1, buying_club->id);
        ((NewsObject *)&news)->set_value(2, person->id);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        if (club != 0) {
            club_id = ((Club *)club)->id;
        } else {
            club_id = -1;
        }
        ((NewsObject *)&news)->set_value(6, club_id);
        ((NewsObject *)&news)->set_value(7, reason);
        ((NewsObject *)&news)->set_value(8, offer->loan_flag);
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_2 = (Club **)clubs_2;
            do {
                club_slot = *club_2;
                if ((s32)club_slot != club || reason != 11) {
                    news_manager->send_to_club((char *)&news, club_slot);
                }
                club_2++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008de980 exact
char *TransferManager::compose_transfer_collapsed_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char out[100];
    char *result;
    s32 buyer_id;
    s32 seller_id;
    s32 person_id;
    char *name_index;
    Club *second_club;
    Club *first_club;
    s8 loan_flag;
    s32 other_club_id;
    s16 reason;
    buyer_id = news->get_value(1);
    person_id = news->get_value(2);
    first_club = (Club *)news->get_value(3);
    second_club = (Club *)news->get_value(4);
    name_index = (char *)news->get_value(5);
    loan_flag = news->get_value(8);
    if (full_text != 0) {
        seller_id = news->get_value(0);
        other_club_id = news->get_value(6);
        reason = news->get_value(7);
        {
            char person_name[300];
            format_name_by_indexes(first_club, second_club, name_index, person_name, 300, 1, person_id);
            if (reason == 11) {
                if (loan_flag == 0) {
                    if (seller_id != -1) {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_1, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    } else {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_2, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    }
                } else {
                    if (seller_id != -1) {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_3, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    } else {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_4, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                    }
                }
            } else {
                if (reason == 36) {
                    if (seller_id != -1) {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_5, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[seller_id].short_name);
                    } else {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_6, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[other_club_id].short_name, person_name);
                    }
                } else {
                    if (reason == 23) {
                        if (other_club_id == buyer_id) {
                            if (seller_id != -1) {
                                format_text(text_buffer, compose_transfer_collapsed_news_text_7, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[seller_id].short_name);
                            } else {
                                format_text(text_buffer, compose_transfer_collapsed_news_text_8, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[other_club_id].short_name, person_name);
                            }
                        } else {
                            format_text(text_buffer, compose_transfer_collapsed_news_text_9, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[buyer_id].short_name);
                        }
                    } else {
                        if (reason == 24) {
                            if (other_club_id == buyer_id) {
                                if (seller_id != -1) {
                                    format_text(text_buffer, compose_transfer_collapsed_news_text_10, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[seller_id].short_name);
                                } else {
                                    format_text(text_buffer, compose_transfer_collapsed_news_text_11, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[other_club_id].short_name, person_name);
                                }
                            } else {
                                format_text(text_buffer, compose_transfer_collapsed_news_text_12, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name, person_name, clubs[buyer_id].short_name);
                            }
                        } else {
                            if (reason == 19) {
                                if (seller_id != -1) {
                                    format_text(text_buffer, compose_transfer_collapsed_news_text_13, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name);
                                } else {
                                    format_text(text_buffer, compose_transfer_collapsed_news_text_14, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                                }
                            } else {
                                if (reason == 14) {
                                    if (seller_id != -1) {
                                        format_text(text_buffer, compose_transfer_collapsed_news_text_15, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                    } else {
                                        format_text(text_buffer, compose_transfer_collapsed_news_text_16, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                    }
                                } else {
                                    if (reason == 20) {
                                        if (seller_id != -1) {
                                            format_text(text_buffer, compose_transfer_collapsed_news_text_17, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                        } else {
                                            format_text(text_buffer, compose_transfer_collapsed_news_text_18, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                        }
                                    } else {
                                        if (reason == 21) {
                                            if (seller_id != -1) {
                                                format_text(text_buffer, compose_transfer_collapsed_news_text_19, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                            } else {
                                                format_text(text_buffer, compose_transfer_collapsed_news_text_20, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                            }
                                        } else {
                                            if (reason == 12) {
                                                format_text(text_buffer, compose_transfer_collapsed_news_text_21, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                            } else {
                                                if (reason == 13) {
                                                    get_nation_adjective(clubs[buyer_id].nation, out, 100, 2);
                                                    { s32 club = (s32)&clubs[buyer_id]; format_text(text_buffer, compose_transfer_collapsed_news_text_22, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)(club + 82), *(s8 *)(club + 82), clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, 100, 100, person_name, clubs[seller_id].short_name, club + 56, clubs[other_club_id].short_name, out); }
                                                } else {
                                                    if (reason == 15) {
                                                        format_text(text_buffer, compose_transfer_collapsed_news_text_23, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                    } else {
                                                        if (reason == 16) {
                                                            format_text(text_buffer, compose_transfer_collapsed_news_text_24, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                        } else {
                                                            if (reason == 17) {
                                                                if (seller_id != -1) {
                                                                    format_text(text_buffer, compose_transfer_collapsed_news_text_25, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                                } else {
                                                                    format_text(text_buffer, compose_transfer_collapsed_news_text_26, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[other_club_id].short_name_gender, clubs[other_club_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[other_club_id].short_name);
                                                                }
                                                            } else {
                                                                if (reason == 3) {
                                                                    if (seller_id != -1) {
                                                                        format_text(text_buffer, compose_transfer_collapsed_news_text_27, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        goto go_on;
                                                                    }
                                                                } else {
                                                                    if (reason == 4) {
                                                                        if (seller_id != -1) {
                                                                            format_text(text_buffer, compose_transfer_collapsed_news_text_28, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        } else {
                                                                            format_text(text_buffer, compose_transfer_collapsed_news_text_29, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        }
                                                                        goto go_on;
                                                                    }
                                                                    if (reason == 34) {
                                                                        if (seller_id != -1) {
                                                                            format_text(text_buffer, compose_transfer_collapsed_news_text_30, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        } else {
                                                                            format_text(text_buffer, compose_transfer_collapsed_news_text_31, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                                                                        }
                                                                        goto go_on;
                                                                    }
                                                                    if (reason == 5) {
                                                                        if (seller_id != -1) {
                                                                            format_text(text_buffer, compose_transfer_collapsed_news_text_32, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[seller_id].short_name);
                                                                            goto go_on;
                                                                        }
                                                                    } else {
                                                                        if (reason == 35) {
                                                                            if (seller_id != -1) {
                                                                                format_text(text_buffer, compose_transfer_collapsed_news_text_33, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, clubs[seller_id].short_name);
                                                                                goto go_on;
                                                                            }
                                                                        } else {
                                                                            if (seller_id != -1) {
                                                                                format_text(text_buffer, compose_transfer_collapsed_news_text_34, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name);
                                                                                goto go_on;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                format_text(text_buffer, compose_transfer_collapsed_news_text_35, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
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
                }
            }
        go_on:;
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_club, second_club, name_index, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        result = comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        if (seller_id == -1) {
            return result;
        }
        return comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(first_club, second_club, name_index, short_person_name, 300, 5, person_id);
            if (loan_flag == 0) {
                if (buyer_id % 3 == person_id % 4) {
                    format_text(text_buffer, compose_transfer_collapsed_news_text_36, 100, short_person_name);
                } else {
                    if (buyer_id % 4 == person_id % 2) {
                        format_text(text_buffer, compose_transfer_collapsed_news_text_37, 100, short_person_name);
                    } else {
                        if (buyer_id % 3 == person_id % 2) {
                            format_text(text_buffer, compose_transfer_collapsed_news_text_38, short_person_name);
                        } else {
                            format_text(text_buffer, compose_transfer_collapsed_news_text_39, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
                        }
                    }
                }
            } else {
                format_text(text_buffer, compose_transfer_collapsed_news_text_40, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_club, second_club, name_index, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
            }
        }
        return comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
    }
}

// fn_008df9b0 exact
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    void close_linked_contract_offers(s32);  // fn_008c6db0
};

void TransferManager::cancel_offers_for_player(Person *person)
{
    Club *local_ac__0[40];
    char affected_clubs[80];
    s8 club_count_2;
    s8 told_count;
    s8 j;
    Club *own_club;
    Person *contract;
    s32 item;
    TransferOffer *transfer_offer;
    Club *owner_club;
    Person *contract_2;
    Person *target_person;
    Club *club;
    Person *contract_3;
    s32 offer_item;
    TransferOffer *offer;
    s32 contract_club;
    Person *contract_4;
    Person *contract_5;
    s32 exchange_item;
    LinkedList *exchange_list;
    List offer_list;
    told_count = 0;
    told_count = 0;
    if (find_offers_for_player(person, (LinkedList *)&offer_list, 0) != 0) {
        *(s32 *)((u8 *)&offer_list + 10) = *(s32 *)((u8 *)&offer_list + 2);
        offer_item = ((LinkedList *)&offer_list)->next_item();
        if (offer_item != 0) {
            do {
                offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)offer_item];
                if (offer->status == 19) {
                    remove_future_transfer(offer);
                }
                offer->status = 16;
                schedule_offer(offer, 10, 0);
                ((T *)this)->close_linked_contract_offers((s32)offer);
                contract_manager_2->remove_offer(&persons[(s32)offer->person_id], &clubs[(s32)offer->buying_club_id]);
                exchange_list = offer->exchange_list;
                offer->amended_by_manager = 0;
                if (exchange_list != 0) {
                    exchange_list->current_node = exchange_list->head_node;
                    exchange_item = offer->exchange_list->next_item();
                    if (exchange_item != 0) {
                        do {
                            contract_manager_2->remove_offer_by_transfer(&persons[*(s32 *)exchange_item], offer->offer_id);
                            *(s8 *)(exchange_item + 4) = 0;
                            exchange_item = offer->exchange_list->next_item();
                        } while (exchange_item != 0);
                    }
                }
                if (((T *)news_manager)->does_club_have_human_manager((s32)&clubs[(s32)offer->buying_club_id]) != 0) {
                    {
                        Message message(4017, 0);
                        ((NewsObject *)&message)->set_value(0, person->id);
                        ((NewsObject *)&message)->set_value(1, person->first_name->id);
                        ((NewsObject *)&message)->set_value(2, person->second_name->id);
                        ((NewsObject *)&message)->set_value(3, person->common_name->id);
                        ((NewsObject *)&message)->set_value(4, (s32)offer->buying_club_id);
                        contract_5 = (Person *)contract_manager_2->find_contract(person);
                        found_contract = (PersonContract *)contract_5;
                        if (contract_5 != 0 && ((Bits0_6 *)&contract_5->nation_contract_expires.leap)->field != 5 && &clubs[(s32)contract_5->first_name] != 0) {
                            contract_4 = (Person *)contract_manager_2->find_contract(person);
                            found_contract = (PersonContract *)contract_4;
                            contract_club = *(s32 *)(contract_4 != 0 && ((Bits0_6 *)&contract_4->nation_contract_expires.leap)->field != 5 ? &clubs[(s32)contract_4->first_name] : 0);
                        } else {
                            contract_club = 0;
                        }
                        ((NewsObject *)&message)->set_value(5, contract_club);
                        ((NewsObject *)&message)->set_value(12, 0);
                        news_manager->send_to_club((char *)&message, &clubs[(s32)offer->buying_club_id]);
                    }
                    local_ac__0[told_count++] = &clubs[(s32)offer->buying_club_id];
                }
                offer_item = ((LinkedList *)&offer_list)->next_item();
            } while (offer_item != 0);
        }
    }
    ((LinkedList *)&offer_list)->clear_list();
    if (find_club_exchange_offers(person, (LinkedList *)&offer_list) != 0) {
        *(s32 *)((u8 *)&offer_list + 10) = *(s32 *)((u8 *)&offer_list + 2);
        item = ((LinkedList *)&offer_list)->next_item();
        if (item != 0) {
            do {
                transfer_offer = (TransferOffer *)((s32 *)this->offer_records)[*(s32 *)item];
                contract_2 = (Person *)contract_manager_2->find_contract(&persons[(s32)transfer_offer->person_id]);
                found_contract = (PersonContract *)contract_2;
                if (contract_2 != 0 && ((Bits0_6 *)&contract_2->nation_contract_expires.leap)->field != 5) {
                    owner_club = &clubs[(s32)contract_2->first_name];
                } else {
                    owner_club = 0;
                }
                if (((T *)news_manager)->does_club_have_human_manager((s32)owner_club) != 0) {
                    target_person = &persons[(s32)transfer_offer->person_id];
                    {
                        Message o_frame_1d4(4017, 0);
                        ((NewsObject *)&o_frame_1d4)->set_value(0, person->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(1, person->first_name->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(2, person->second_name->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(3, person->common_name->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(4, owner_club->id);
                        contract_3 = (Person *)contract_manager_2->find_contract(person);
                        found_contract = (PersonContract *)contract_3;
                        if (contract_3 != 0 && ((Bits0_6 *)&contract_3->nation_contract_expires.leap)->field != 5) {
                            club = &clubs[(s32)contract_3->first_name];
                        } else {
                            club = 0;
                        }
                        ((NewsObject *)&o_frame_1d4)->set_value(5, club->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(6, (s32)transfer_offer->fee);
                        ((NewsObject *)&o_frame_1d4)->set_value(7, person->value + (s32)transfer_offer->fee);
                        ((NewsObject *)&o_frame_1d4)->set_value(8, target_person->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(9, target_person->first_name->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(10, target_person->second_name->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(11, target_person->common_name->id);
                        ((NewsObject *)&o_frame_1d4)->set_value(12, 1);
                        news_manager->send_to_club((char *)&o_frame_1d4, owner_club);
                    }
                    local_ac__0[told_count++] = owner_club;
                }
                transfer_offer->remove_exchange_person(person);
                item = ((LinkedList *)&offer_list)->next_item();
            } while (item != 0);
        }
    }
    club_count_2 = collect_clubs_for_person(person, 10, (u32)affected_clubs, 20);
    if (club_count_2 != 0) {
        Message o_frame_f4(4017, 0);
        ((NewsObject *)&o_frame_f4)->set_value(0, person->id);
        ((NewsObject *)&o_frame_f4)->set_value(1, person->first_name->id);
        ((NewsObject *)&o_frame_f4)->set_value(2, person->second_name->id);
        ((NewsObject *)&o_frame_f4)->set_value(3, person->common_name->id);
        contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
            own_club = &clubs[(s32)contract->first_name];
        } else {
            own_club = 0;
        }
        ((NewsObject *)&o_frame_f4)->set_value(5, own_club->id);
        ((NewsObject *)&o_frame_f4)->set_value(12, 2);
        for (s8 i = 0; i < club_count_2; i++) {
            for (j = 0; j < told_count; j++) {
                if (((s32 *)affected_clubs)[i] == ((s32 *)local_ac__0)[j]) {
                    goto next_i;
                }
            }
            news_manager->send_to_club((char *)&o_frame_f4, (Club *)((s32 *)affected_clubs)[i]);
        next_i:;
        }
    }
}

// fn_008dffe0 exact
void TransferManager::compose_release_news(NewsObject *a1, s32 a2, CompText *a3)
{
    char other_player_name[500];
    char player_name[500];
    char money_text[52];
    char *common_index_2;
    Club *second_index_2;
    Club *first_index_2;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 person_index = a1->get_value(0);
    first_index_2 = (Club *)a1->get_value(1);
    second_index_2 = (Club *)a1->get_value(2);
    common_index_2 = (char *)a1->get_value(3);
    if (a2 != 0) {
        s8 release_kind = a1->get_value(12);
        if (release_kind == 0) {
            s32 club_index_3 = a1->get_value(4);
            s32 club_index_5 = a1->get_value(5);
            format_person_name(&persons[person_index], player_name, 500, 1);
            format_text(text_buffer, compose_release_news_text_1, clubs[club_index_5].short_name_gender, clubs[club_index_5].short_name_gender, clubs[club_index_3].short_name_gender, clubs[club_index_3].short_name_gender, player_name, clubs[club_index_5].short_name, clubs[club_index_3].short_name);
            a3->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index_2, 0) != 0) {
                a3->add_replacement(player_name, 2007, (s32)&persons[person_index]);
            }
            a3->add_replacement(clubs[club_index_5].short_name, 2005, (s32)&clubs[club_index_5]);
            a3->add_replacement(clubs[club_index_3].short_name, 2005, (s32)&clubs[club_index_3]);
        } else if (release_kind == 1) {
            s32 club_index_2 = a1->get_value(4);
            s32 club_index_4 = a1->get_value(5);
            s32 money_limit = a1->get_value(6);
            s32 v13 = a1->get_value(7);
            s32 person_index_2 = a1->get_value(8);
            first_index = (Club *)a1->get_value(9);
            second_index = (Club *)a1->get_value(10);
            common_index = (char *)a1->get_value(11);
            format_person_name(&persons[person_index], player_name, 500, 1);
            format_person_name(&persons[person_index_2], other_player_name, 500, 1);
            if (v13 > money_limit) {
                Money o_frame(v13);
                format_money_amount(money_text, 50, ((Cash *)(u8 *)&o_frame)->get_converted_amount(6), 6);
                format_text(text_buffer, compose_release_news_text_2, clubs[club_index_4].short_name_gender, clubs[club_index_4].short_name_gender, clubs[club_index_4].short_name_gender, clubs[club_index_4].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, player_name, clubs[club_index_4].short_name, clubs[club_index_4].short_name, clubs[club_index_2].short_name, other_player_name, money_text);
            } else {
                format_text(text_buffer, compose_release_news_text_3, clubs[club_index_4].short_name_gender, clubs[club_index_4].short_name_gender, clubs[club_index_4].short_name_gender, clubs[club_index_4].short_name_gender, clubs[club_index_2].short_name_gender, clubs[club_index_2].short_name_gender, player_name, clubs[club_index_4].short_name, clubs[club_index_4].short_name, clubs[club_index_2].short_name, other_player_name);
            }
            a3->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index_2, 0) != 0) {
                a3->add_replacement(player_name, 2007, (s32)&persons[person_index]);
            }
            if (matches_person_identity(&persons[person_index_2], first_index, second_index, common_index, 0) != 0) {
                a3->add_replacement(other_player_name, 2007, (s32)&persons[person_index_2]);
            }
            a3->add_replacement(clubs[club_index_4].short_name, 2005, (s32)&clubs[club_index_4]);
            a3->add_replacement(clubs[club_index_2].short_name, 2005, (s32)&clubs[club_index_2]);
        } else {
            s32 club_index = a1->get_value(5);
            format_person_name(&persons[person_index], player_name, 500, 1);
            format_text(text_buffer, compose_release_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, player_name, clubs[club_index].short_name);
            a3->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index_2, 0) != 0) {
                a3->add_replacement(player_name, 2007, (s32)&persons[person_index]);
            }
            a3->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        }
    } else {
        format_name_by_indexes(first_index_2, second_index_2, common_index_2, player_name, 500, 5, person_index);
        format_text(text_buffer, compose_release_news_text_5, player_name);
        a3->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index_2, 0) != 0) {
            a3->add_replacement(player_name, 2007, (s32)&persons[person_index]);
        }
    }
}

// fn_008e05a0 exact
SLOT(12, V30_0, s32, (s32, s32, s32));

s32 TransferManager::compose_rule_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    s32 rule_index = news->get_value(0);
    return ((V30_0 *)((s32 *)this)[rule_index + 555])->call((s32)news, full_text, (s32)comp_text);
}

// fn_008e05d0 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

void TransferManager::post_agreed_date_news(TransferOffer *offer, s32 move_date)
{
    char clubs_2[120];
    Club **club_slot;
    Person *exchange_person;
    LinkedList *exchange;
    s32 club_id;
    Person *person;
    s8 exchange_count = 0;
    person = &persons[(s32)offer->person_id];
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4019, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            club_id = *(s32 *)club_unless_5(person);
        } else {
            club_id = -1;
        }
        ((NewsObject *)&news)->set_value(5, club_id);
        ((NewsObject *)&news)->set_value(6, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(7, offer->is_free_signing);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer2 *)offer)->get_total_value(0, 1, 0, 1));
        ((NewsObject *)&news)->set_value(9, (s8)(offer->completion_timing * 16) >> 4);
        ((NewsObject *)&news)->set_value(10, *(s16 *)move_date);
        ((NewsObject *)&news)->set_value(11, *(u16 *)(move_date + 2));
        exchange = offer->exchange_list;
        s8 value_index = 13;
        if (exchange != 0) {
            exchange->current_node = exchange->head_node;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                do {
                    exchange_person = &persons[*(s32 *)item];
                    if (exchange_count < 3) {
                        ((NewsObject *)&news)->set_value(value_index, exchange_person->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 1), exchange_person->first_name->id);
                        ((NewsObject *)&news)->set_value((s8)(value_index + 2), exchange_person->second_name->id);
                        s8 next_index = value_index + 4;
                        ((NewsObject *)&news)->set_value((s8)(value_index + 3), exchange_person->common_name->id);
                        value_index = next_index;
                    }
                    exchange_count++;
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            }
        }
        ((NewsObject *)&news)->set_value(12, exchange_count);
        if (((T *)news_manager)->does_club_have_human_manager((s32)&clubs[(s32)offer->buying_club_id]) != 0) {
            news_manager->send_to_all((char *)&news);
        } else if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008e08e0 plays
extern "C" s32 *memset(s32 *, s32, u32);
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void TransferManager::compose_agreed_date_news(NewsObject *news, s32 a2, CompText *news_text)
{
    struct Frame {
        u8 unused_0[4];
        s32 list_4[3];
        s32 list_10[3];
        s32 list_1c[3];
        s32 list_28[3];
        char text_34[52];
        char text_68[52];
        char text_9c[300];
        s8 part_1c8;
        char text_1c9[399];
        char text_358[200];
        char text_420[300];
        char text_54c[300];
        char text_678[300];
        u8 unused_7a4[12];
    } frame;
    char *short_common_name_index;
    Club *short_second_name_index;
    Club *short_first_name_index;
    Person *listed_person;
    char *listed_name_text;
    char *common_name_index;
    Club *second_name_index;
    Club *first_name_index;
    s32 main_club_offset;
    Date *agreed_date;
    char *listed_common_name;
    Club *listed_second_name;
    Club *listed_first_name;
    s8 value_slot = 13;
    if (a2 != 0) {
        frame.part_1c8 = *(s8 *)empty_text;
        memset((s32 *)frame.text_1c9, 0, 399);
        s32 player_index = news->get_value(0);
        first_name_index = (Club *)news->get_value(1);
        second_name_index = (Club *)news->get_value(2);
        common_name_index = (char *)news->get_value(3);
        s32 main_club_index = news->get_value(4);
        s32 other_club_index = news->get_value(5);
        float fee_amount = (double)news->get_value(6);
        float other_fee_amount = (double)news->get_value(8);
        s32 local_100008 = news->get_value(10);
        s16 v24 = news->get_value(11);
        s8 listed_player_count = news->get_value(12);
        if (listed_player_count != 0) {
            s8 listed_index = 0;
            s8 listed_total = listed_player_count;
            while (1) {
                s8 listed_limit = listed_total;
                if (listed_total >= 3) {
                    listed_limit = 3;
                }
                if (listed_index < listed_limit) {
                    s32 listed_person_index = news->get_value(value_slot);
                    frame.list_10[listed_index] = (s32)&persons[listed_person_index];
                    listed_first_name = (Club *)news->get_value((s8)(value_slot + 1));
                    frame.list_1c[listed_index] = (s32)listed_first_name;
                    listed_second_name = (Club *)news->get_value((s8)(value_slot + 2));
                    frame.list_4[listed_index] = (s32)listed_second_name;
                    s8 next_value_slot = value_slot + 4;
                    listed_common_name = (char *)news->get_value((s8)(value_slot + 3));
                    frame.list_28[listed_index] = (s32)listed_common_name;
                    format_name_by_indexes(listed_first_name, listed_second_name, listed_common_name, (char *)((u32)frame.text_420 + listed_index * 300), 300, 1, listed_person_index);
                    listed_index++;
                    value_slot = next_value_slot;
                    listed_total = listed_player_count;
                } else {
                    break;
                }
            }
            if (listed_total == 1) {
                strcpy((char *)&frame.part_1c8, frame.text_420);
            } else if (listed_total == 2) {
                format_text((char *)&frame.part_1c8, offer_two_players_text, frame.text_420, frame.text_54c);
            } else if (listed_total == 3) {
                format_text((char *)&frame.part_1c8, offer_players_list_text, frame.text_420, frame.text_54c, frame.text_678);
            } else {
                write_number_word(listed_total, frame.text_68, 50, 1);
                format_text((char *)&frame.part_1c8, player_number_format, frame.text_68);
            }
        }
        format_name_by_indexes(first_name_index, second_name_index, common_name_index, frame.text_9c, 300, 1, player_index);
        {
            Date o_frame_0(local_100008, v24);
            agreed_date = &o_frame_0;
            agreed_date->format_long_weekday_date(frame.text_358, 200, 255);
            if (other_fee_amount > fee_amount) {
                *(s32 *)&o_frame_0 = (s32)other_fee_amount;
                format_money_amount(frame.text_34, 50, ((Cash *)&o_frame_0)->get_converted_amount(6), 6);
                if (listed_player_count == 0) {
                    format_text(text_buffer, compose_agreed_date_news_text_1, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name, clubs[other_club_index].short_name, frame.text_34);
                } else {
                    format_text(text_buffer, compose_agreed_date_news_text_2, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name, clubs[other_club_index].short_name, frame.text_34, &frame.part_1c8);
                }
            } else {
                Money o_frame_18((s32)fee_amount);
                format_money_amount(frame.text_34, 50, ((Cash *)&o_frame_18)->get_converted_amount(6), 6);
                if (listed_player_count == 0) {
                    if (fee_amount > 0.0) {
                        format_text(text_buffer, compose_agreed_date_news_text_3, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name, clubs[other_club_index].short_name, frame.text_34);
                    } else {
                        if (other_club_index != -1) {
                            format_text(text_buffer, compose_agreed_date_news_text_4, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name, clubs[other_club_index].short_name);
                        } else {
                            format_text(text_buffer, compose_agreed_date_news_text_5, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name);
                        }
                    }
                } else {
                    if (fee_amount > 0.0) {
                        format_text(text_buffer, compose_agreed_date_news_text_6, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name, clubs[other_club_index].short_name, frame.text_34, &frame.part_1c8);
                    } else {
                        format_text(text_buffer, compose_agreed_date_news_text_7, 100, clubs[main_club_index].short_name_gender, clubs[main_club_index].short_name_gender, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, frame.text_9c, clubs[main_club_index].short_name, clubs[other_club_index].short_name, &frame.part_1c8);
                    }
                }
            }
            main_club_offset = main_club_index * 581;
        }
        news_text->set_text(text_buffer);
        format_text(text_buffer, compose_agreed_date_news_text_8, 100, frame.text_358);
        news_text->append_text(text_buffer);
        news_text->add_replacement(&clubs->short_name[main_club_offset], 2005, main_club_offset + (s32)clubs);
        if (other_club_index != -1) {
            news_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
        }
        s32 player_offset = player_index * 110;
        if (matches_person_identity((Person *)(player_offset + (s32)persons), first_name_index, second_name_index, common_name_index, 0) != 0) {
            news_text->add_replacement(frame.text_9c, 2007, player_offset + (s32)persons);
        }
        if (listed_player_count != 0 && listed_player_count <= 3 && listed_player_count > 0) {
            s32 listed_left = listed_player_count;
            s32 list_offset = 0;
            listed_name_text = frame.text_420;
            do {
                listed_person = (Person *)*(s32 *)((u32)frame.list_10 + list_offset);
                if (matches_person_identity(listed_person, (Club *)*(s32 *)((u32)frame.list_1c + list_offset), (Club *)*(s32 *)((u32)frame.list_4 + list_offset), (char *)*(s32 *)((u32)frame.list_28 + list_offset), 0) != 0) {
                    news_text->add_replacement(listed_name_text, 2007, (s32)listed_person);
                }
                list_offset += 4;
                listed_name_text += 300;
                listed_left--;
            } while (listed_left != 0);
        }
    } else {
        s32 short_player_index = news->get_value(0);
        short_first_name_index = (Club *)news->get_value(1);
        short_second_name_index = (Club *)news->get_value(2);
        short_common_name_index = (char *)news->get_value(3);
        s32 short_club_index = news->get_value(4);
        format_name_by_indexes(short_first_name_index, short_second_name_index, short_common_name_index, frame.text_9c, 300, 5, short_player_index);
        s32 short_club_offset = short_club_index * 581;
        format_text(text_buffer, compose_agreed_date_news_text_9, ((Club *)(short_club_offset + (s32)clubs))->short_name_gender, ((Club *)(short_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[short_club_offset], frame.text_9c);
        news_text->set_text(text_buffer);
        news_text->add_replacement(&clubs->short_name[short_club_offset], 2005, short_club_offset + (s32)clubs);
        s32 short_player_offset = short_player_index * 110;
        if (matches_person_identity((Person *)(short_player_offset + (s32)persons), short_first_name_index, short_second_name_index, short_common_name_index, 0) != 0) {
            news_text->add_replacement(frame.text_9c, 2007, short_player_offset + (s32)persons);
        }
    }
}

// fn_008e1150 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_work_permit_news(TransferOffer *offer, Nation *nation)
{
    char clubs_2[120];
    Club **club_slot;
    s32 person_club_id;
    Person *person;
    person = &persons[(s32)offer->person_id];
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4020, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            person_club_id = *(s32 *)club_unless_5(person);
        } else {
            person_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(5, person_club_id);
        ((NewsObject *)&news)->set_value(6, (s32)offer->fee);
        ((NewsObject *)&news)->set_value(7, offer->is_free_signing);
        ((NewsObject *)&news)->set_value(8, ((TransferOffer2 *)offer)->get_total_value(0, 0, 0, 1));
        ((NewsObject *)&news)->set_value(9, nation->id);
        ((NewsObject *)&news)->set_value(10, offer->status);
        ((NewsObject *)&news)->set_value(11, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(12, (s32)offer->news_serial);
        ((NewsObject *)&news)->set_value(13, offer->loan_flag);
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            s32 left = club_count_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008e1370 exact
struct Tab { s32 *p; s32 n; s32 *at(s32 i) { return i < n ? p + i : p; } };

void TransferManager::compose_work_permit_news(NewsObject2 *news, s32 full_text, CompText *comp_text)
{
    s32 buyer_id;
    s32 person_id;
    char *name_gender;
    Club *second_index;
    Club *first_index;
    s32 seller_id;
    s8 state;
    Block158 *offer_slot;
    s32 offer_index;
    s32 nation_id;
    s32 offer_serial;
    person_id = ((NewsObject *)news)->get_value(0);
    first_index = (Club *)((NewsObject *)news)->get_value(1);
    second_index = (Club *)((NewsObject *)news)->get_value(2);
    name_gender = (char *)((NewsObject *)news)->get_value(3);
    buyer_id = ((NewsObject *)news)->get_value(4);
    state = ((NewsObject *)news)->get_value(10);
    if (state == 1) {
        offer_index = ((NewsObject *)news)->get_value(11);
        offer_serial = ((NewsObject *)news)->get_value(12);
        offer_slot = (Block158 *)(s32)((Tab *)all_transfers)->at(offer_index);
        if (offer_slot->offer != 0 && *(s32 *)(offer_slot->offer + 36) == offer_serial) {
            if (*(s8 *)(offer_slot->offer + 44) != 1) {
                state = *(s8 *)(offer_slot->offer + 44);
                news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 10, *(s8 *)(offer_slot->offer + 44), 0);
            }
        } else if (offer_slot->offer != 0 && person_id == *(s32 *)(offer_slot->offer + 12) && buyer_id == *(s32 *)(offer_slot->offer + 8)) {
            state = 0;
            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 10, 0, 0);
        } else {
            state = 4;
            news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 10, 4, 0);
        }
    }

    if (full_text != 0) {
        seller_id = ((NewsObject *)news)->get_value(5);
        nation_id = ((NewsObject *)news)->get_value(9);
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, name_gender, person_name, 300, 1, person_id);
            if (seller_id != -1) {
                {
                    char nation_name[100];
                    get_nation_adjective(&nations[nation_id], nation_name, 100, 10);
                    format_text(text_buffer, compose_work_permit_news_text_1, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, nation_name);
                }
            } else {
                {
                    char out[100];
                    get_nation_adjective(&nations[nation_id], out, 100, 10);
                    format_text(text_buffer, compose_work_permit_news_text_2, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, person_name, clubs[buyer_id].short_name, out);
                }
            }
            comp_text->set_text(text_buffer);
            if ((s8)state == 0) {
                format_text(text_buffer, compose_work_permit_news_text_3, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name);
            } else if ((s8)state == 3) {
                format_text(text_buffer, compose_work_permit_news_text_3, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name);
            }
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_gender, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        if (seller_id != -1) {
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            return;
        }
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(first_index, second_index, name_gender, short_person_name, 300, 5, person_id);
            format_text(text_buffer, compose_work_permit_news_text_4, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], first_index, second_index, name_gender, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_id]);
            }
        }
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
    }
}

// fn_008e1780 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_loan_offer_news(TransferOffer *offer, StaffContracts *loan_terms)
{
    char clubs_2[120];
    Club **club_slot;
    StaffContracts *contract;
    Person *person;
    person = &persons[(s32)offer->person_id];
    s8 club_count_2 = collect_interested_clubs(offer, 46, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4021, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        s32 person_club = (s32)club_unless_5(person);
        ((NewsObject *)&news)->set_value(5, *(s32 *)person_club);
        ((NewsObject *)&news)->set_value(6, (s32)offer->offer_id);
        ((NewsObject *)&news)->set_value(7, (s32)offer->news_serial);
        ((NewsObject *)&news)->set_value(8, loan_terms->wage);
        ((NewsObject *)&news)->set_value(9, offer->status);
        ((NewsObject *)&news)->set_value(10, loan_terms->expiry_date);
        ((NewsObject *)&news)->set_value(11, loan_terms->expiry_year);
        contract = (StaffContracts *)contract_manager_2->find_contract(person);
        if (contract == 0) {
            REPORT_ERROR(transfer_manager_source, 0x5e4c);
        } else {
            ((NewsObject *)&news)->set_value(12, (s32)contract->wage);
            if (club_count_2 > 0) {
                club_slot = (Club **)clubs_2;
                s32 left = club_count_2;
                do {
                    news_manager->send_to_club((char *)&news, *club_slot);
                    club_slot++;
                    left--;
                } while (left != 0);
            }
        }
    }
}

// fn_008e19c0 plays alone
#include "game.h"
struct T {

};
#pragma pack(1)
void before() {}

char *TransferManager::compose_loan_offer_news(NewsObject2 *news, s32 full_story, CompText *news_text)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[300];
        char text_130[100];
        char text_194[200];
        u8 unused_25c[12];
    } frame;
    char *replacement_result;
    s32 short_person_offset;
    s32 short_person_index;
    s32 full_person_offset;
    s32 full_person_index;
    char *short_common_index;
    Club *short_second_index;
    Club *short_first_index;
    s32 short_club_offset;
    s32 short_club_index;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 managed_club_offset;
    s32 club_index_2;
    s32 other_club_offset;
    s32 other_club_index;
    s8 offer_status;
    s8 current_status;
    TransferOffer *offer_record;
    TransferOffer **v21;
    s32 offer_index;
    TransferManager *transfer_manager;
    s32 compared_wage;
    s32 offered_wage;
    s32 viewing_manager;
    s32 club_manager;
    s32 viewed_by_outsider;
    Date *date_pointer;
    s16 v30;
    s16 v31;
    Person *offered_person;
    offer_status = ((NewsObject *)news)->get_value(9);
    if (offer_status == 0) {
        offer_index = ((NewsObject *)news)->get_value(6);
        offered_person = (Person *)((NewsObject *)news)->get_value(7);
        transfer_manager = all_transfers;
        v21 = (TransferOffer **)transfer_manager->offer_records;
        if (offer_index < transfer_manager->offer_total) {
            v21 = &v21[offer_index];
        }
        offer_record = *v21;
        if (offer_record != 0 && offer_record->news_serial == offered_person) {
            current_status = offer_record->status;
            if (current_status != 0) {
                news_manager->set_news_value((Person *)page_managers[current_page].manager, news->news_id, 9, current_status, news);
                offer_status = current_status;
            }
        }
    }
    if (full_story != 0) {
        full_person_index = ((NewsObject *)news)->get_value(0);
        first_index = (Club *)((NewsObject *)news)->get_value(1);
        second_index = (Club *)((NewsObject *)news)->get_value(2);
        common_index = (char *)((NewsObject *)news)->get_value(3);
        other_club_index = ((NewsObject *)news)->get_value(4);
        club_index_2 = ((NewsObject *)news)->get_value(5);
        offered_wage = ((NewsObject *)news)->get_value(8);
        v31 = ((NewsObject *)news)->get_value(10);
        v30 = ((NewsObject *)news)->get_value(11);
        compared_wage = ((NewsObject *)news)->get_value(12);
        managed_club_offset = club_index_2 * 581;
        viewing_manager = page_managers[current_page].manager;
        club_manager = (s32)((Club *)(managed_club_offset + (s32)clubs))->manager;
        if (club_manager != 0 && club_manager == viewing_manager) {
            viewed_by_outsider = 0;
        } else {
            viewed_by_outsider = 1;
        }
        format_name_by_indexes(first_index, second_index, common_index, frame.text_4, 300, 1, full_person_index);
        Search wage_holder;
        *(s32 *)((u8 *)&wage_holder + 12) = offered_wage;
        ((StaffContracts *)&wage_holder)->format_wage(frame.text_130, 2, 2);
        {
            Date o_frame_0(v31, v30);
            date_pointer = (Date *)(u32)&o_frame_0;
            date_pointer->format_long_weekday_date(frame.text_194, 200, 255);
        }
        if (viewed_by_outsider != 0) {
            format_text(text_buffer, compose_loan_offer_news_text_1, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, ((Club *)(managed_club_offset + (s32)clubs))->short_name_gender, ((Club *)(managed_club_offset + (s32)clubs))->short_name_gender, 100, clubs[other_club_index].short_name, &clubs->short_name[managed_club_offset], frame.text_4, frame.text_194);
        } else {
            format_text(text_buffer, compose_loan_offer_news_text_2, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, 100, clubs[other_club_index].short_name, frame.text_4, frame.text_194);
        }
        other_club_offset = other_club_index * 581;
        news_text->set_text(text_buffer);
        if (club_manager == viewing_manager && offered_wage > 0) {
            if (offered_wage == compared_wage) {
                format_text(text_buffer, compose_loan_offer_news_text_3);
            } else {
                format_text(text_buffer, compose_loan_offer_news_text_4, frame.text_130);
            }
            news_text->append_text(text_buffer);
        }
        if (offer_status != 15 && offer_status != 8) {
            if (offer_status == 2) {
                format_text(text_buffer, compose_offer_news_text_55, ((Club *)(managed_club_offset + (s32)clubs))->short_name_gender, ((Club *)(managed_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[managed_club_offset]);
            } else if (offer_status == 1) {
                format_text(text_buffer, compose_offer_news_text_53, ((Club *)(managed_club_offset + (s32)clubs))->name_gender, ((Club *)(managed_club_offset + (s32)clubs))->name_gender, &clubs->name[managed_club_offset]);
            } else {
                text_buffer[0] = 0;
                goto go_on_2;
            }
        } else {
            format_text(text_buffer, compose_offer_news_text_54, ((Club *)(managed_club_offset + (s32)clubs))->short_name_gender, ((Club *)(managed_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[managed_club_offset]);
        }
        if (text_buffer[0] != 0) {
            news_text->append_text(text_buffer);
        }
    go_on_2:;
        news_text->add_replacement(&clubs->short_name[other_club_offset], 2005, (s32)clubs + other_club_offset);
        news_text->add_replacement(&clubs->short_name[managed_club_offset], 2005, managed_club_offset + (s32)clubs);
        full_person_offset = full_person_index * 110;
        replacement_result = (char *)matches_person_identity((Person *)(full_person_offset + (s32)persons), first_index, second_index, common_index, 0);
        if (replacement_result != 0) {
            replacement_result = news_text->add_replacement(frame.text_4, 2007, full_person_offset + (s32)persons);
        }
    } else {
        short_person_index = ((NewsObject *)news)->get_value(0);
        short_first_index = (Club *)((NewsObject *)news)->get_value(1);
        short_second_index = (Club *)((NewsObject *)news)->get_value(2);
        short_common_index = (char *)((NewsObject *)news)->get_value(3);
        short_club_index = ((NewsObject *)news)->get_value(4);
        format_name_by_indexes(short_first_index, short_second_index, short_common_index, frame.text_4, 300, 5, short_person_index);
        short_club_offset = short_club_index * 581;
        format_text(text_buffer, compose_loan_offer_news_text_5, ((Club *)(short_club_offset + (s32)clubs))->short_name_gender, ((Club *)(short_club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[short_club_offset], frame.text_4);
        news_text->set_text(text_buffer);
        news_text->add_replacement(&clubs->short_name[short_club_offset], 2005, short_club_offset + (s32)clubs);
        short_person_offset = short_person_index * 110;
        replacement_result = (char *)matches_person_identity((Person *)(short_person_offset + (s32)persons), short_first_index, short_second_index, short_common_index, 0);
        if (replacement_result != 0) {
            replacement_result = news_text->add_replacement(frame.text_4, 2007, short_person_offset + (s32)persons);
        }
    }
    return replacement_result;
}

// fn_008e1f10 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_loan_date_news(TransferOffer *offer, StaffContracts *loan_terms)
{
    char clubs_2[120];
    Club **club_slot;
    Club *own_club;
    Person *contract;
    Person *person;
    person = &persons[(s32)offer->person_id];
    s8 club_count_2 = collect_interested_clubs(offer, 95, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4022, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        contract = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
            own_club = &clubs[(s32)contract->first_name];
        } else {
            own_club = 0;
        }
        ((NewsObject *)&news)->set_value(5, own_club->id);
        ((NewsObject *)&news)->set_value(7, 0);
        ((NewsObject *)&news)->set_value(8, loan_terms->expiry_date);
        ((NewsObject *)&news)->set_value(9, loan_terms->expiry_year);
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            s32 left = club_count_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008e20a0 exact
void TransferManager::compose_loan_date_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    Person *person;
    char date_text_2[200];
    char person_name[300];
    char *name_text;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    s32 is_other_manager;
    if (full_text != 0) {
        s32 person_id = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 buyer_id = news->get_value(4);
        s32 seller_id = news->get_value(5);
        s16 end_day = news->get_value(8);
        s32 end_year = news->get_value(9);
        person = (Person *)page_managers[current_page].manager;
        if (clubs[seller_id].manager != 0 && clubs[seller_id].manager == person) {
            is_other_manager = 0;
        } else {
            is_other_manager = 1;
        }
        format_name_by_indexes(first_index_2, second_index_2, common_index, person_name, 300, 1, person_id);
        ((Date *)(u32)&Date(end_day, end_year))->format_long_weekday_date(date_text_2, 200, 255);
        if (is_other_manager != 0) {
            format_text(text_buffer, compose_loan_date_news_text_1, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name, date_text_2);
        } else {
            format_text(text_buffer, compose_loan_date_news_text_2, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, person_name, clubs[buyer_id].short_name, date_text_2);
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
        if (matches_person_identity(&persons[person_id], first_index_2, second_index_2, common_index, 0) != 0) {
            comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
        }
    } else {
        s32 person_index = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        name_text = (char *)news->get_value(3);
        format_name_by_indexes(first_index, second_index, name_text, person_name, 300, 5, person_index);
        format_text(text_buffer, compose_loan_date_news_text_3, 100, person_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index], first_index, second_index, name_text, 0) != 0) {
            comp_text->add_replacement(person_name, 2007, (s32)&persons[person_index]);
        }
    }
}

// fn_008e23d0 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_loan_proposal_news(TransferOffer *offer, s16 reason)
{
    char clubs_2[120];
    Club **club_slot;
    s32 division_id;
    Competition *division;
    Club *buying_club;
    Person *person;
    person = &persons[(s32)offer->person_id];
    buying_club = &clubs[(s32)offer->buying_club_id];
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4023, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        s32 owner_club = (s32)club_unless_5(person);
        ((NewsObject *)&news)->set_value(5, *(s32 *)owner_club);
        ((NewsObject *)&news)->set_value(6, reason);
        division = buying_club->division;
        if (division != 0) {
            division_id = division->id;
        } else {
            division_id = -1;
        }
        ((NewsObject *)&news)->set_value(7, division_id);
        if (club_count_2 > 0) {
            club_slot = (Club **)clubs_2;
            s32 left = club_count_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008e2570 exact
void TransferManager::compose_loan_proposal_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *common_name_key;
    Club *second_club;
    Club *first_club;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 is_other_manager;
    if (full_text != 0) {
        s32 person_id = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 buyer_id = news->get_value(4);
        s32 seller_id = news->get_value(5);
        s8 reason = news->get_value(6);
        s32 competition_id = news->get_value(7);
        if (clubs[seller_id].manager != 0 && (s32)clubs[seller_id].manager == page_managers[current_page].manager) {
            is_other_manager = 0;
        } else {
            is_other_manager = 1;
        }
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, common_index, person_name, 300, 1, person_id);
            if (reason == 4) {
                if (is_other_manager != 0) {
                    format_text(text_buffer, compose_loan_proposal_news_text_1, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].name, person_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                } else {
                    format_text(text_buffer, compose_loan_proposal_news_text_2, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                }
            } else {
                if (reason == 9) {
                    if (is_other_manager != 0) {
                        format_text(text_buffer, compose_loan_proposal_news_text_3, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].name, person_name, clubs[buyer_id].short_name);
                    } else {
                        format_text(text_buffer, compose_loan_proposal_news_text_4, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name);
                    }
                } else {
                    if (reason == 38) {
                        format_text(text_buffer, compose_loan_proposal_news_text_5, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                    } else {
                        if (reason == 30) {
                            format_text(text_buffer, compose_loan_proposal_news_text_6, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                        } else {
                            if (reason == 37) {
                                format_text(text_buffer, compose_loan_proposal_news_text_7, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                            } else {
                                if (reason == 29) {
                                    format_text(text_buffer, compose_loan_proposal_news_text_8, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, competitions[competition_id].name_gender, person_name, clubs[buyer_id].name, competitions[competition_id].name);
                                } else if (reason == 31) {
                                    format_text(text_buffer, compose_loan_proposal_news_text_9, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[seller_id].name);
                                }
                            }
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[buyer_id].name, 2005, (s32)&clubs[buyer_id]);
            comp_text->add_replacement(clubs[seller_id].name, 2005, (s32)&clubs[seller_id]);
            if (matches_person_identity(&persons[person_id], first_index, second_index, common_index, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
                return;
            }
        }
    } else {
        s32 player_index = news->get_value(0);
        first_club = (Club *)news->get_value(1);
        second_club = (Club *)news->get_value(2);
        common_name_key = (char *)news->get_value(3);
        {
            char short_person_name[300];
            format_name_by_indexes(first_club, second_club, common_name_key, short_person_name, 300, 5, player_index);
            format_text(text_buffer, compose_loan_proposal_news_text_10, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[player_index], first_club, second_club, common_name_key, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[player_index]);
            }
        }
    }
}

// fn_008e2a00 plays
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
void before() {}

void TransferManager::post_transfer_blocked_news(TransferOffer *offer)
{
    char clubs_2[120];
    Club **club_slot;
    Person *blocked_person;
    Person *exchange_person;
    Club *own_club;
    Person *contract;
    Club *clubs_3;
    LinkedList *exchange;
    Club *buying_club;
    Person *person;
    Person *contract_2;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    clubs_3 = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0 && (s8)(*(s8 *)&contract->nation_contract_expires.leap & 63) != 5) {
        own_club = &clubs_3[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    s8 blocked_count = 0;
    buying_club = &clubs_3[(s32)offer->buying_club_id];
    s8 club_count_2 = collect_interested_clubs(offer, 15, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4025, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, (s32)offer->buying_club_id);
        if (club_unless_5(person) != 0) {
            contract_2 = (Person *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)contract_2;
            if (contract_2 != 0 && ((Bits0_6 *)&contract_2->nation_contract_expires.leap)->field != 5) {
                ((NewsObject *)&news)->set_value(5, *(s32 *)&clubs[(s32)contract_2->first_name]);
            } else {
                ((NewsObject *)&news)->set_value(5, *(s32 *)0);
            }
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, is_work_permit_needed(person, buying_club, 0));
        exchange = offer->exchange_list;
        blocked_person = 0;
        if (exchange != 0) {
            exchange->current_node = exchange->head_node;
            s32 item = offer->exchange_list->next_item();
            if (item != 0) {
                blocked_person = 0;
                do {
                    exchange_person = &persons[*(s32 *)item];
                    if (is_work_permit_needed(exchange_person, own_club, 0) != 0) {
                        if (blocked_person == 0) {
                            blocked_person = exchange_person;
                        }
                        blocked_count++;
                    }
                    item = offer->exchange_list->next_item();
                } while (item != 0);
            } else {
                blocked_person = 0;
            }
        }
        ((NewsObject *)&news)->set_value(7, blocked_count);
        if (blocked_person != 0) {
            ((NewsObject *)&news)->set_value(8, blocked_person->id);
            ((NewsObject *)&news)->set_value(9, blocked_person->first_name->id);
            ((NewsObject *)&news)->set_value(10, blocked_person->second_name->id);
            ((NewsObject *)&news)->set_value(11, blocked_person->common_name->id);
        }
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008e2cd0 plays
u32 TransferManager::compose_transfer_blocked_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    TransferManager *self = this;
    s32 result;
    s32 result_2;
    s8 blocked_count;
    char *result_3;
    s32 person_offset;
    s32 person_index;
    char *name_table;
    Club *second_index_2;
    Club *first_index_2;
    s32 other_person_offset;
    s32 other_id;
    char *common_index_2;
    Club *second_index_3;
    Club *first_index_3;
    s32 person_index_scaled;
    s32 person_id;
    char *common_index;
    Club *second_index;
    Club *first_index;
    s32 seller_id;
    s32 buyer_offset;
    s32 buyer_id;
    s32 buyer_id_scaled;
    s32 buyer_id_scaled_2;
    s32 reason;
    if (full_text != 0) {
        char other_name[300];
        person_id = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        buyer_id = news->get_value(4);
        seller_id = news->get_value(5);
        reason = news->get_value(6);
        blocked_count = news->get_value(7);
        {
            char person_name[300];
            format_name_by_indexes(first_index, second_index, common_index, person_name, 300, 1, person_id);
            if (blocked_count != 0) {
                other_id = news->get_value(8);
                first_index_3 = (Club *)news->get_value(9);
                second_index_3 = (Club *)news->get_value(10);
                common_index_2 = (char *)news->get_value(11);
                {
                    format_name_by_indexes(first_index_3, second_index_3, common_index_2, other_name, 300, 1, other_id);
                    if (blocked_count == 1 && reason == 0) {
                        format_text(text_buffer, compose_transfer_blocked_news_text_1, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, other_name);
                    } else {
                        buyer_id_scaled = buyer_id * 9;
                        if (seller_id != -1) {
                            format_text(text_buffer, compose_transfer_blocked_news_text_2, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)(buyer_id * 5 + buyer_id_scaled * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + buyer_id_scaled * 64 + (s32)clubs + 82), person_name, clubs[seller_id].short_name, &clubs->short_name[buyer_id * 5 + buyer_id_scaled * 64]);
                        } else {
                            format_text(text_buffer, compose_transfer_blocked_news_text_3, 100, *(s8 *)(buyer_id * 5 + buyer_id_scaled * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + buyer_id_scaled * 64 + (s32)clubs + 82), person_name, &clubs->short_name[buyer_id * 5 + buyer_id_scaled * 64]);
                        }
                    }
                }
            } else {
                buyer_id_scaled_2 = buyer_id * 9;
                if (seller_id != -1) {
                    format_text(text_buffer, compose_transfer_blocked_news_text_4, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)(buyer_id * 5 + buyer_id_scaled_2 * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + buyer_id_scaled_2 * 64 + (s32)clubs + 82), person_name, clubs[seller_id].short_name, &clubs->short_name[buyer_id * 5 + buyer_id_scaled_2 * 64]);
                } else {
                    format_text(text_buffer, compose_transfer_blocked_news_text_5, 100, *(s8 *)(buyer_id * 5 + buyer_id_scaled_2 * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + buyer_id_scaled_2 * 64 + (s32)clubs + 82), person_name, &clubs->short_name[buyer_id * 5 + buyer_id_scaled_2 * 64]);
                }
            }
            buyer_offset = buyer_id * 581;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->short_name[buyer_offset], 2005, buyer_offset + (s32)clubs);
            if (seller_id != -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            person_index_scaled = person_id * 110;
            result_3 = (char *)matches_person_identity((Person *)(person_index_scaled + (s32)persons), first_index, second_index, common_index, 0);
            if (result_3 != 0) {
                result_3 = comp_text->add_replacement(person_name, 2007, person_index_scaled + (s32)persons);
            }
        }
        if (blocked_count != 0) {
            other_person_offset = other_id * 110;
            result_2 = matches_person_identity((Person *)(other_person_offset + (s32)persons), first_index_3, second_index_3, common_index_2, 0);
            if (result_2 != 0) {
                {
                    return (u32)comp_text->add_replacement(other_name, 2007, other_person_offset + (s32)persons);
                }
            }
            return result_2;
        }
        return (u8)blocked_count;
    }
    person_index = news->get_value(0);
    first_index_2 = (Club *)news->get_value(1);
    second_index_2 = (Club *)news->get_value(2);
    name_table = (char *)news->get_value(3);
    {
        char short_person_name[300];
        format_name_by_indexes(first_index_2, second_index_2, name_table, short_person_name, 300, 5, person_index);
        format_text(text_buffer, compose_transfer_blocked_news_text_6, 100, short_person_name);
        comp_text->set_text(text_buffer);
        person_offset = person_index * 110;
        result = matches_person_identity((Person *)(person_offset + (s32)persons), first_index_2, second_index_2, name_table, 0);
        if (result != 0) {
            return (u32)comp_text->add_replacement(short_person_name, 2007, person_offset + (s32)persons);
        }
    }
    return result;
}

// fn_008e3130 exact
struct Bits0_6 {
    u8 field : 6;
};

void TransferManager::post_permit_granted_news(Person *person, Club *club, TransferOffer *offer)
{
    char clubs_2[120];
    Club **club_slot;
    s32 own_club_id;
    s8 club_count_2 = collect_interested_clubs(offer, 3, (u32)clubs_2, 30);
    if (club_count_2 != 0) {
        Message news(4026, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, club->id);
        if (club_unless_5(person) != 0) {
            own_club_id = *(s32 *)club_unless_5(person);
        } else {
            own_club_id = -1;
        }
        ((NewsObject *)&news)->set_value(5, own_club_id);
        if (club_count_2 > 0) {
            s32 left = club_count_2;
            club_slot = (Club **)clubs_2;
            do {
                news_manager->send_to_club((char *)&news, *club_slot);
                club_slot++;
                left--;
            } while (left != 0);
        }
    }
}

// fn_008e32c0 exact
void TransferManager::compose_permit_granted_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char *name_text;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full_text != 0) {
        s32 person_id = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 buyer_id = news->get_value(4);
        s32 seller_id = news->get_value(5);
        {
            char person_name[300];
            format_name_by_indexes(first_index_2, second_index_2, common_index, person_name, 300, 1, person_id);
            if (seller_id != -1) {
                {
                    char nation_name[100];
                    get_nation_adjective(clubs[buyer_id].nation, nation_name, 100, 8);
                    format_text(text_buffer, compose_permit_granted_news_text_1, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, nation_name, clubs[buyer_id].short_name);
                }
            } else {
                {
                    char out[100];
                    get_nation_adjective(clubs[buyer_id].nation, out, 100, 8);
                    format_text(text_buffer, compose_permit_granted_news_text_2, 100, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, out, clubs[buyer_id].short_name);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
            if (seller_id != -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            if (matches_person_identity(&persons[person_id], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
                return;
            }
        }
    } else {
        s32 person_index = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        name_text = (char *)news->get_value(3);
        {
            char short_person_name[300];
            format_name_by_indexes(first_index, second_index, name_text, short_person_name, 300, 5, person_index);
            format_text(text_buffer, compose_permit_granted_news_text_3, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index, second_index, name_text, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, (s32)&persons[person_index]);
            }
        }
    }
}

// fn_008e35a0 exact
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void TransferManager::post_player_permit_refused_news(TransferOffer *offer, Person *refused_person, Club *new_fee)
{
    Club *own_club;
    Person *contract;
    Club *clubs_2;
    Club *buying_club;
    Person *person;
    person = &persons[(s32)offer->person_id];
    contract = (Person *)contract_manager_2->find_contract(person);
    clubs_2 = clubs;
    found_contract = (PersonContract *)contract;
    if (contract != 0 && ((Bits0_6 *)&contract->nation_contract_expires.leap)->field != 5) {
        own_club = &clubs_2[(s32)contract->first_name];
    } else {
        own_club = 0;
    }
    buying_club = &clubs_2[(s32)offer->buying_club_id];
    if (((T *)news_manager)->does_club_have_human_manager((s32)buying_club) != 0 || own_club != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)own_club) != 0) {
        Message news(4027, 0);
        ((NewsObject *)&news)->set_value(0, own_club->id);
        ((NewsObject *)&news)->set_value(1, buying_club->id);
        ((NewsObject *)&news)->set_value(2, person->id);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, refused_person->id);
        ((NewsObject *)&news)->set_value(7, refused_person->first_name->id);
        ((NewsObject *)&news)->set_value(8, refused_person->second_name->id);
        ((NewsObject *)&news)->set_value(9, refused_person->common_name->id);
        ((NewsObject *)&news)->set_value(10, (s32)new_fee);
        ((NewsObject *)&news)->set_value(11, (s32)offer->fee);
        news_manager->send_to_club((char *)&news, buying_club);
        if (own_club != 0) {
            news_manager->send_to_club((char *)&news, own_club);
        }
    }
}

// fn_008e3780 exact
char *TransferManager::compose_player_permit_refused_news(NewsObject *news, s32 full_text, CompText *comp_text)
{
    char refused_name[300];
    char person_name[300];
    char fee_text[100];
    char *result;
    char *name_gender;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    s32 refused_id = news->get_value(6);
    first_index = (Club *)news->get_value(7);
    second_index = (Club *)news->get_value(8);
    name_gender = (char *)news->get_value(9);
    if (full_text != 0) {
        s32 buyer_id = news->get_value(0);
        s32 seller_id = news->get_value(1);
        s32 person_id = news->get_value(2);
        first_index_2 = (Club *)news->get_value(3);
        second_index_2 = (Club *)news->get_value(4);
        common_index = (char *)news->get_value(5);
        s32 frame__0 = news->get_value(10);
        s32 old_fee = news->get_value(11);
        format_name_by_indexes(first_index_2, second_index_2, common_index, person_name, 300, 1, person_id);
        {
            format_name_by_indexes(first_index, second_index, name_gender, refused_name, 300, 1, refused_id);
            if (frame__0 > old_fee) {
                Money money(frame__0);
                format_money_amount(fee_text, 100, ((Cash *)(u8 *)&money)->get_converted_amount(6), 6);
                {
                    char nation_name[100];
                    get_nation_adjective(clubs[buyer_id].nation, nation_name, 100, 8);
                    format_text(text_buffer, compose_player_permit_refused_news_text_1, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, clubs[seller_id].short_name, refused_name, clubs[buyer_id].short_name, person_name, nation_name, fee_text);
                }
            } else {
                {
                    char out[100];
                    get_nation_adjective(clubs[buyer_id].nation, out, 100, 8);
                    format_text(text_buffer, compose_player_permit_refused_news_text_2, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, clubs[seller_id].short_name, refused_name, clubs[buyer_id].short_name, person_name, out);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            if (matches_person_identity(&persons[person_id], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, (s32)&persons[person_id]);
            }
            result = (char *)matches_person_identity(&persons[refused_id], first_index, second_index, name_gender, 0);
            if (result != 0) {
                result = comp_text->add_replacement(refused_name, 2007, (s32)&persons[refused_id]);
            }
        }
    } else {
        {
            format_name_by_indexes(first_index, second_index, name_gender, refused_name, 300, 5, refused_id);
            format_text(text_buffer, compose_player_permit_refused_news_text_3, 100, refused_name);
            comp_text->set_text(text_buffer);
            result = (char *)matches_person_identity(&persons[refused_id], first_index, second_index, name_gender, 0);
            if (result != 0) {
                result = comp_text->add_replacement(refused_name, 2007, (s32)&persons[refused_id]);
            }
        }
    }
    return result;
}
