// training_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008b0e70 exact
struct T {
    u32 remember_recent_file(u32, u32, u8);  // fn_005fcb60
};

u32 TrainingEditSession::save_current_schedule(char *arg)
{
    TrainingEditSession *self = this;
    HumanManager *receiver;
    u32 index = (u32)(s32)self->current_schedule;
    u32 result = ((TrainingSchedule *)((u32)self + index * 155u + 0xfau))->save_schedule_file(arg);
    if (result == 0) {
        return 0;
    }
    receiver = human_managers;
    ((T *)receiver)->remember_recent_file((u32)arg, 0, 3);
    return 1;
}

// fn_008b0ec0 plays
struct TrainingScheduleObject { u8 body[0x9b]; TrainingScheduleObject(); ~TrainingScheduleObject() {} };  // fn_008b4e10_005a53c0
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
#pragma pack(push, 1)
struct TrainingManagerObject { TrainingScheduleObject m_0[167]; TrainingManagerObject(s32); };  // fn_008b0ec0
#pragma pack(pop)
void before() {}
#pragma pack(1)

TrainingManagerObject::TrainingManagerObject(s32 file)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[200];
        char text_cc[200];
        char text_194[200];
        char text_25c[260];
        char text_360[276];
        u8 unused_474[12];
    } locals;
    TrainingManager *self = (TrainingManager *)this;
    u8 frame[4];
    s32 left;
    s32 entry;
    s32 next;
    s32 text_offset;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)locals.text_4) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)&locals.text_4 != 0) {
                drive = (u32)locals.text_4;
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((char *)(u32)locals.text_25c, cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)locals.text_25c, (FileSearch *)(u32)locals.text_360, 0) != 0) {
                            close_file_search((u32)locals.text_360);
                        } else {
                            self->learning_records = 0;
                            self->learning_record_count = 0;
                            self->learning_capacity = 0;
                            if (file == 0 || self->load_training((char *)file) == 0) {
                                self->reset_player_training();
                                entry = (s32)self + 0x6531;
                                left = 96;
                                do {
                                    *(s32 *)(entry - 4) = -1;
                                    next = entry + 9;
                                    *(s32 *)entry = 0;
                                    left--;
                                    *(s8 *)(entry + 4) = 0;
                                    entry = next;
                                } while (left != 0);
                                self->create_default_schedules();
                                self->training_week_count = 0;
                            }
                            return;
                        }
                    }
                    offset += 4;
                    text_offset = offset;
                    drive = (u32)locals.text_4 + text_offset;
                } while (*(s8 *)((u32)locals.text_4 + text_offset) != 0);
            }
        }
        format_text((char *)(u32)locals.text_194, insert_cd_title);
        format_text((char *)(u32)locals.text_cc, insert_cd_message);
        show_message((char *)(u32)locals.text_194, (char *)(u32)locals.text_cc, 1);
    }
}

// fn_008b1070 exact
extern "C" u32 __stdcall destroy_object_array(u32, u32, u32, u32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

u32 TrainingManager::free_training_data()
{
    TrainingManager *self = this;
    char *schedule_block;
    schedule_block = self->player_schedules;
    if (schedule_block) {
        free_memory((s32)schedule_block);
        self->player_schedules = 0;
    }
    schedule_block = self->learning_records;
    if (schedule_block) {
        free_memory((s32)schedule_block);
        self->learning_records = 0;
    }
    return destroy_object_array((u32)self, 0x9bu, 0xa7u, (u32)do_nothing);
}

// fn_008b10d0 exact
u32 TrainingManager::load_training(char *path)
{
    char *records;
    char *player_data;
    char *file;
    if (path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(training_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 127);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(path, load_training_text_1, 0, 22, 4);
    ZipArchive *archive = (ZipArchive *)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 135);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    player_data = (char *)allocate(player_count * 6);
    this->player_schedules = player_data;
    if (player_data == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(training_manager_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 143);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered(player_data, 6, player_count, archive) != player_count) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(training_manager_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 150);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)&this->training_week_count, 2, 1, archive) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(training_manager_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 157);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)this, 155, 167, archive) != 167) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(training_manager_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 164);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count_ptr = (s32)&this->learning_capacity;
    if (read_buffered((char *)count_ptr, 4, 1, archive) != 1) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(training_manager_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 171);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 record_count = *(s32 *)count_ptr;
    this->learning_record_count = record_count;
    if (record_count != 0) {
        records = (char *)allocate(record_count * 8);
        this->learning_records = records;
        if (records == 0) {
            {
                char file_name_8[256];
                {
                    char file_type_8[256];
                    split_path(training_manager_source, 0, 0, file_name_8, file_type_8);
                    print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 185);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (read_buffered(records, 8, *(s32 *)count_ptr, archive) != *(s32 *)count_ptr) {
            {
                char file_name_9[256];
                {
                    char file_type_9[256];
                    split_path(training_manager_source, 0, 0, file_name_9, file_type_9);
                    print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 192);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    if (read_buffered((char *)((s32)this + 0x652d), 9, 96, archive) != 96) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(training_manager_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 200);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    close_buffered_file((u32)&archive);
    return 1;
}

// fn_008b1450 exact
u32 TrainingManager::save_training(char *path)
{
    char *records;
    char *file;
    if (path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(training_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 226);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(path, load_training_text_1, 1, 22, 4);
    BufferedFile *buffered_file = (BufferedFile *)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 234);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered(this->player_schedules, 6, player_count, (BufferedFile *)file) != player_count) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(training_manager_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 241);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&this->training_week_count, 2, 1, buffered_file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(training_manager_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 248);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)this, 155, 167, buffered_file) != 167) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(training_manager_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 255);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count_ptr = (s32)&this->learning_capacity;
    if (write_buffered((char *)count_ptr, 4, 1, buffered_file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(training_manager_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 262);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    records = this->learning_records;
    if (records != 0 && write_buffered(records, 8, *(s32 *)count_ptr, buffered_file) != *(s32 *)count_ptr) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(training_manager_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 272);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)((s32)this + 0x652d), 9, 96, buffered_file) != 96) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(training_manager_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 280);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    close_buffered_file((u32)&buffered_file);
    return 1;
}

// fn_008b1730 exact
void TrainingManager::count_training_week(Date *source)
{
    TrainingManager *self = this;
    s32 day_number = (*source).day;
    s32 quotient = day_number / 7;
    if (day_number % 7 == 0) {
        u16 count = self->training_week_count;
        self->training_week_count = (u16)(count + 1u);
    }
    (u32)quotient;
}

// fn_008b1750 plays alone
#include "game.h"
struct T {
    s32 set_injury_record_level(s32, s32);  // fn_0062c660
    void apply_training_changes(s32, s32);  // fn_008b2be0
    s32 get_player_schedule(s32);  // fn_008b39f0
    s16 get_coaching_quality(s32, s8);  // fn_008b41d0
    void set_learning_progress_rate(s32, s32);  // fn_008b4450
    s8 get_position_aptitude(s32, s16);  // fn_008b4770
    s32 find_learning_records(s32, s32);  // fn_008b4b20
    s8 get_intensity(s8);  // fn_008b4f50
    s32 update_player_training(Person *, s16);  // fn_008b1750
};
extern "C" s32 abs(s32);
#pragma pack(1)
namespace here {
    s32 sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 T::update_player_training(Person *person, s16 force)
{
    struct Frame {
        u8 unused[4];
        s32 learning_records_2;
        u8 unused_2[4];
        char text_c[8];
        u8 unused_3[1036];
    } frame;
    TrainingManager *self = (TrainingManager *)this;
    PersonContract *remaining_record_count;
    s32 has_removed_records;
    PersonContract *contract;
    TrainingManager *schedule;
    PersonContract *person_limit;
    PersonContract *old_record_count;
    s32 i;
    s32 current_record_count;
    char *record_array;
    s32 *record_words;
    s32 found_record_count;
    s8 record_number;
    s32 record_weeks_left;
    u16 weeks_copy;
    u16 weeks;
    PlayerTraining *schedule_state;
    Player *player;
    s32 record_cursor;
    s8 lowered_level;
    s8 progress_rate;
    s8 mood;
    StaffContracts *club_contract;
    s32 new_mood;
    Injury *injury;
    s8 limit;
    s8 position_aptitude;
    s8 value_9;
    s32 capped_level;
    s8 raised_level;
    s16 force_copy;
    s8 duty;
    s32 change_weeks_left;
    s8 new_change;
    s32 change_address;
    s8 total_change;
    s8 current_change;
    s8 shifted_changes;
    s8 packed_changes;
    s32 keeper_schedule;
    s8 schedule_index;
    s8 lowest_change;
    s32 clamped_quality;
    s32 training_quality;
    s32 intensity_score;
    s8 person_determination;
    Club *club;
    s8 state_flags;
    s32 value_25;
    s32 reset_record_count;
    s32 reset_index_copy;
    s8 reset_index;
    s32 player_id;
    Player *player_2;
    s32 staff_club_address;
    s32 checked_club_address;
    TrainingManager *chosen_schedule;
    s32 manager_index;
    Person *manager;
    Club *manager_club;
    s8 chosen_slot;
    s32 general_schedule;
    s32 general_entry;
    s32 general_manager_index;
    s8 general_slot;
    s32 keeper_entry;
    s32 keeper_manager_index;
    s8 keeper_slot;
    s32 lead_club_address;
    PersonContract *message_result;
    value_25 = 0;
    general_schedule = 255;
    keeper_schedule = 255;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(training_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 394);
            message_result = (PersonContract *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return (s32)message_result;
    }
    person_limit = (PersonContract *)person_count;
    if (person->id < (s32)person_limit) {
        player = person->player;
        if (player == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(training_manager_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 405);
                message_result = (PersonContract *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return (s32)message_result;
        }
        *(s32 *)frame.text_c = 0;
        frame.text_c[4] = 0;
        schedule_state = (PlayerTraining *)((s32)self->player_schedules + player->id * 6);
        schedule = self->get_player_schedule(person);
        if (schedule == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(training_manager_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 419);
                message_result = (PersonContract *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return (s32)message_result;
        }
        contract = (PersonContract *)schedule;
        if ((s8)(schedule_state->training_change_flags & 32) == 0) {
            contract = (PersonContract *)contract_manager_2->find_contract(person);
            found_contract = contract;
            if (contract != 0) {
                contract = (PersonContract *)&clubs[(s32)contract->club_id];
                if (contract != 0) {
                    contract = (PersonContract *)(s32)club_of(person);
                    if (contract->field_cf != 0) {
                        lead_club_address = (s32)club_of(person);
                        contract = (PersonContract *)(person_count - 16);
                        if (*(s32 *)*(s32 *)(lead_club_address + 207) >= (s32)contract) {
                            manager_club = (Club *)(s32)club_of(person);
                            manager = manager_club->manager;
                            schedule_index = 0;
                            schedule_state->training_change_flags = schedule_state->training_change_flags | 32;
                            while (schedule_index < 10) {
                                keeper_manager_index = person_count - manager->id - 1;
                                if (keeper_manager_index < 0 || keeper_manager_index >= 16) {
                                    REPORT_ERROR(training_manager_source, 1679);
                                    keeper_entry = 0;
                                } else {
                                    if (schedule_index >= 0 && schedule_index < 10) {
                                        keeper_slot = schedule_index;
                                    } else {
                                        keeper_slot = 1;
                                    }
                                    keeper_entry = keeper_slot * 155 + keeper_manager_index * 1550 + (s32)self + 1085;
                                }
                                if (*(s8 *)(keeper_entry + 21) == 6) {
                                    keeper_schedule = (u8)schedule_index;
                                } else {
                                    general_manager_index = person_count - manager->id - 1;
                                    if (general_manager_index < 0 || general_manager_index >= 16) {
                                        REPORT_ERROR(training_manager_source, 1679);
                                        general_entry = 0;
                                    } else {
                                        if (schedule_index >= 0 && schedule_index < 10) {
                                            general_slot = schedule_index;
                                        } else {
                                            general_slot = 1;
                                        }
                                        general_entry = general_slot * 155 + general_manager_index * 1550 + (s32)self + 1085;
                                    }
                                    if (*(s8 *)(general_entry + 21) == 1) {
                                        general_schedule = (u8)schedule_index;
                                    }
                                }
                                schedule_index++;
                            }
                            if (person->player->goalkeeper >= 15 && (s8)keeper_schedule != -1) {
                                schedule_state->schedule = keeper_schedule;
                            } else if ((s8)general_schedule != -1) {
                                schedule_state->schedule = general_schedule;
                            } else {
                                schedule_state->schedule = 1;
                            }
                            chosen_slot = schedule_state->schedule;
                            manager_index = person_count - manager->id - 1;
                            if (manager_index < 0 || manager_index >= 16) {
                                REPORT_ERROR(training_manager_source, 1679);
                                chosen_schedule = 0;
                            } else {
                                if (chosen_slot < 0 || chosen_slot >= 10) {
                                    chosen_slot = 1;
                                }
                                chosen_schedule = (TrainingManager *)(chosen_slot * 155 + manager_index * 1550 + (s32)self + 1085);
                            }
                            contract = (PersonContract *)((T *)injury_manager)->set_injury_record_level((s32)person, chosen_schedule->get_total_workload());
                        }
                    }
                }
            }
        }
        current_change = keeper_schedule;
        weeks = self->training_week_count - schedule_state->field_1;
        if (weeks == 0 && force == 0) {
            return (s32)contract;
        }
        if ((s8)(schedule_state->training_change_flags & 32) != 0) {
            if (!(club_of(person) != 0 && (checked_club_address = (s32)club_of(person), *(s32 *)(checked_club_address + 207) != 0) && (staff_club_address = (s32)club_of(person), *(s32 *)*(s32 *)(staff_club_address + 207) >= person_count - 16))) {
                schedule_state->training_change_flags = schedule_state->training_change_flags & 223;
                injury_manager->set_injury_record_level(person, 50);
                player_2 = person->player;
                player_id = player_2->id;
                if (player_2->goalkeeper >= 15) {
                    *(s8 *)((s32)self->player_schedules + player_id * 6) = 6;
                } else {
                    *(s8 *)((s32)self->player_schedules + player_id * 6) = 1;
                }
                reset_record_count = self->find_learning_records(person, (u32)&frame.learning_records_2);
                reset_index = 0;
                if (reset_record_count > 0) {
                    reset_index_copy = 0;
                    do {
                        self->set_learning_progress_rate((PositionTraining *)(frame.learning_records_2 + reset_index_copy * 8), 0);
                        reset_index++;
                        reset_index_copy = reset_index;
                    } while (reset_index_copy < reset_record_count);
                }
                value_25 = 0;
            }
        }
        if (weeks > 30) {
            weeks = 30;
        }
        schedule_state->field_1 = self->training_week_count;
        found_record_count = self->find_learning_records(person, (u32)&frame.learning_records_2);
        state_flags = schedule_state->training_change_flags;
        if ((s8)(state_flags & 16) != 0 && found_record_count == value_25) {
            schedule_state->training_change_flags = state_flags & 239;
        }
        duty = 0;
        while (duty < 5) {
            intensity_score = (u16)((T *)schedule)->get_intensity(duty) * 2 + 60;
            club = (Club *)(s32)club_of(person);
            training_quality = intensity_score + (self->get_coaching_quality(club, duty) - 100) / 5;
            if ((s16)training_quality < 0) {
                clamped_quality = 0;
            } else {
                clamped_quality = 200;
                if ((s16)training_quality <= 200) {
                    clamped_quality = training_quality;
                }
            }
            person_determination = person->determination;
            lowest_change = person->professionalism / 3 - 6;
            if (duty == 0) {
                packed_changes = schedule_state->field_3;
                shifted_changes = packed_changes * 16;
                current_change = shifted_changes >> 4;
            } else if (duty == 1) {
                shifted_changes = schedule_state->field_3;
                current_change = shifted_changes >> 4;
            } else if (duty == 2) {
                packed_changes = schedule_state->field_4;
                shifted_changes = packed_changes * 16;
                current_change = shifted_changes >> 4;
            } else if (duty == 3) {
                shifted_changes = schedule_state->field_4;
                current_change = shifted_changes >> 4;
            } else if (duty == 4) {
                packed_changes = schedule_state->training_change_flags;
                shifted_changes = packed_changes * 16;
                current_change = shifted_changes >> 4;
            }
            if (weeks > 0) {
                change_weeks_left = weeks;
                change_address = (u32)frame.text_c + duty;
                do {
                    total_change = current_change + *(s8 *)change_address;
                    if (person->player->goalkeeper > 18) {
                        if (duty == 4) {
                            if (random_below(2) != 0) {
                                continue;
                            }
                        } else if (random_below(4) != 0) {
                            continue;
                        }
                    }
                    if ((s16)clamped_quality > 100 && random_below(-(s16)clamped_quality + 210) < 20 && total_change < (s8)(person_determination / 3)) {
                        if (random_below(abs(total_change) * 2 + 14) < 10) {
                            new_change = *(s8 *)change_address + 1;
                        } else {
                            continue;
                        }
                    } else if ((s16)clamped_quality < 110 && random_below((s16)clamped_quality + 60) < 20 && total_change > -7 && total_change > lowest_change && random_below(abs(total_change) * 2 + 14) < 10) {
                        new_change = *(s8 *)change_address - 1;
                    } else {
                        continue;
                    }
                    *(s8 *)change_address = new_change;
                } while (--change_weeks_left != 0);
            }
            duty++;
        }
        if (force != 0) {
            weeks = 1;
            club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, person->club);
            force_copy = force;
        } else {
            club_contract = 0;
            force_copy = force;
            if (weeks != 0) {
                club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, person->club);
                force_copy = force;
            }
        }
        record_number = 0;
        has_removed_records = 0;
        if (found_record_count > 0) {
            record_cursor = frame.learning_records_2 + 7;
            has_removed_records = 0;
            weeks_copy = weeks;
            do {
                if (weeks_copy > 0) {
                    record_weeks_left = weeks_copy;
                    do {
                        if ((force_copy == 0 || *(s16 *)(record_cursor - 3) != force_copy) && (progress_rate = *(s8 *)record_cursor) <= 0) {
                            if (progress_rate < 0 && random_below(abs(progress_rate)) < 5) {
                                lowered_level = *(s8 *)(record_cursor - 1) -= 2;
                                if (lowered_level < 1) {
                                    *(s8 *)record_cursor = 0;
                                    *(s8 *)(record_cursor - 1) = 1;
                                    has_removed_records = 1;
                                }
                            }
                        } else {
                            if (random_below(*(s8 *)record_cursor) < 5) {
                                raised_level = *(s8 *)(record_cursor - 1) += 2;
                                if (raised_level > 20) {
                                    capped_level = 20;
                                } else {
                                    capped_level = raised_level;
                                }
                                *(s8 *)(record_cursor - 1) = capped_level;
                            }
                            if (club_contract != 0 && (club_contract->complaint_flags & 0x8000) == 0) {
                                position_aptitude = self->get_position_aptitude(person, *(s16 *)(record_cursor - 3));
                                value_9 = *(s8 *)record_cursor;
                                if (value_9 > 50 && random_below(-value_9 + 100) < 10 || position_aptitude < 12 && random_below(position_aptitude) < 2) {
                                    limit = person->professionalism;
                                    if (limit < 15 && random_below(limit) < 10) {
                                        injury = injury_manager;
                                        if (injury != 0 && injury->get_injury_state(person) == 0) {
                                            club_contract->add_complaint(0x8000, 0);
                                            mood = club_contract->mood;
                                            new_mood = mood - 5;
                                            if (new_mood > 100) {
                                                club_contract->mood = 100;
                                            } else if (new_mood < -100) {
                                                club_contract->mood = -100;
                                            } else {
                                                club_contract->mood = mood - 5;
                                            }
                                            post_staff_unhappiness_news(person);
                                            club_contract = 0;
                                        }
                                    }
                                }
                            }
                        }
                        record_weeks_left--;
                        force_copy = force;
                    } while (record_weeks_left != 0);
                    weeks_copy = weeks;
                    force_copy = force;
                }
                record_number++;
                record_cursor += 8;
            } while (record_number < found_record_count);
        }
        self->apply_training_changes(person, (u32)frame.text_c);
        if (has_removed_records != 0) {
            old_record_count = (PersonContract *)self->learning_record_count;
            for (i = 0; i < self->learning_record_count; i++) {
                current_record_count = self->learning_record_count;
                record_array = self->learning_records;
                record_words = (s32 *)((s32)record_array + i * 8);
                if (*(s8 *)((s32)record_array + i * 8 + 7) == 0) {
                    *record_words = *(s32 *)((s32)record_array + current_record_count * 8 - 8);
                    record_words[1] = *(s32 *)((s32)record_array + current_record_count * 8 - 4);
                    self->learning_record_count--;
                }
            }
            remaining_record_count = (PersonContract *)self->learning_record_count;
            if (old_record_count != remaining_record_count) {
                return here::sort_array((s32)self->learning_records, (s32)remaining_record_count, 8, (u32)compare_person_ids);
            }
            return (s32)remaining_record_count;
        }
        return has_removed_records;
    }
    return (s32)person_limit;
}

// fn_008b2230 exact
void TrainingManager::refresh_schedule_names()
{
    u8 *self = (u8 *)this;
    u32 address = (u32)self;
    u32 count = 0xa7u;
    do {
        ((TrainingManager *)address)->set_standard_schedule_name();
        address += 0x9bu;
        count -= 1u;
    } while (count != 0u);
}

// fn_008b2250 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
struct T {

};

void TrainingManager::set_person_schedule(Person *person, s8 schedule)
{
    char unused[512];
    char *records;
    s32 *record;
    Player *player;
    char *player_schedules;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            player_schedules = this->player_schedules;
            PlayerTraining *schedule_entry = (PlayerTraining *)(player->id * 6 + (s32)player_schedules);
            PlayerTraining *state = schedule_entry;
            if (schedule != schedule_entry->schedule) {
                update_player_training(person, 0);
                state->schedule = schedule;
            }
            injury_manager->set_injury_record_level(person, get_player_schedule(person)->get_total_workload());
            update_position_learning(person);
            s32 old_count = this->learning_record_count;
            for (s32 i = 0; i < this->learning_record_count; i++) {
                s32 learning_record_count = this->learning_record_count;
                records = this->learning_records;
                record = (s32 *)((s32)records + i * 8);
                if (*(s8 *)((s32)records + i * 8 + 7) == 0) {
                    *record = *(s32 *)((s32)records + learning_record_count * 8 - 8);
                    record[1] = *(s32 *)((s32)records + learning_record_count * 8 - 4);
                    this->learning_record_count--;
                }
            }
            s32 new_count = this->learning_record_count;
            if (old_count != new_count) {
                here::sort_array((s32)this->learning_records, new_count, 8, (u32)compare_person_ids);
            }
            return;
        }
    }
    REPORT_ERROR(training_manager_source, 747);
}

// fn_008b23b0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TrainingManager::set_manager_coaches(Person *manager, s32 assignments)
{
    char file_type[256];
    char file_name[256];
    CoachAssignment *coaches = get_manager_coach_block(manager);
    if (coaches == 0) {
        split_path(training_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 794);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    memcpy((s32 *)coaches, (s32 *)assignments, 54);
    return update_coach_assignments(manager->club, manager);
}

// fn_008b2470 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 training_manager_source[];  // g_00a8ccd0
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 injury_manager[];  // g_00b63d28
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff

#pragma pack(push, 1)
struct Staff {
    s32 id;
    u8 pad04[11];
    s8 age;
};
struct Person {
    s32 id;
    u8 pad04[93];
    Staff *staff;
};
struct Slot {
    s8 type;
    u8 pad[5];
};
struct Rec {
    u8 pad00[21];
    s8 kind;
    u8 pad16[133];
    s32 get_total_workload();  // fn_008b4f60
};
void get_combined_squad(s32, Person **, s32);  // fn_00541f90
struct T {
    u8 pad0[1085];
    Rec recs[16][10];
    Slot *slots;
    void set_injury_record_level(Person *, s32);  // fn_0062c660
    void assign_squad_schedules(s32 *club, s32 first, s32 second);  // fn_008b2470
    void update_coach_assignments(s32, s32 *);  // fn_008b2880
    Rec *rec(s32 *club, s8 i) {
        s32 n = *(s32 *)person_count - *club - 1;
        if (n < 0 || n >= 16) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)training_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 1679);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        if (i < 0 || i >= 10)
            i = 1;
        return &recs[n][i];
    }
};
#pragma pack(pop)

void T::assign_squad_schedules(s32 *club, s32 first, s32 second)
{
    Person *list[50];
    s8 one = -1;
    s8 six = -1;
    if (first != 0) {
        get_combined_squad(first, list, 0);
        for (s32 i = 0; i < 50; i++) {
            Person *p = list[i];
            if (p != 0 && p->id < *(s32 *)person_count) {
                ((T *)*(s32 *)injury_manager)->set_injury_record_level(p, 50);
                Staff *s = p->staff;
                if (s == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)training_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 844);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                } else if (s->age >= 15) {
                    slots[s->id].type = 6;
                } else {
                    slots[s->id].type = 1;
                }
            }
        }
    }
    if (second != 0) {
        for (s8 i = 0; i < 10; i++) {
            if (rec(club, i)->kind == 6)
            six = i;
            else if (rec(club, i)->kind == 1)
            one = i;
        }
        get_combined_squad(second, list, 0);
        for (s32 j = 0; j < 50; j++) {
            Person *p = list[j];
            if (p != 0 && p->staff != 0 && p->id < *(s32 *)person_count) {
                Staff *s = p->staff;
                if (s->age >= 15 && six != -1)
                slots[s->id].type = six;
                else if (one != -1)
                slots[s->id].type = one;
                else
                slots[s->id].type = 1;
                ((T *)*(s32 *)injury_manager)->set_injury_record_level(p, rec(club, slots[p->staff->id].type)->get_total_workload());
            }
        }
        update_coach_assignments(second, club);
    }
}

// fn_008b2880 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}

u32 TrainingManager::update_coach_assignments(Club *club, Person *manager)
{
    struct Frame {
        u8 unused[4];
        char text[24];
        s32 out_list[5];
    } frame;
    s8 next_coach_number;
    s8 next_assignment_index;
    CoachAssignment *coaches;
    Person *coach;
    Person *assistant;
    CoachAssignment *entry;
    s8 *duty_cursor;
    CoachAssignment *current_assignment;
    NonPlayer *abilities;
    s8 tactics_rating;
    s8 *duty_scan;
    *(s32 *)&frame.text[4] = 0x3f800000;
    *(s32 *)&frame.text[8] = 0x3f99999a;
    *(s32 *)&frame.text[12] = 0x3fb33333;
    *(s32 *)&frame.text[16] = 0x3fcccccd;
    *(s32 *)&frame.text[20] = 0x40000000;
    if (manager == 0) {
        s32 managed_by_human = is_managed_by_human(club, 1, 1, 0, 0);
        if (managed_by_human == 0) {
            return managed_by_human;
        }
    }
    s32 national_team = is_national_team(club);
    if (national_team == 0) {
        if (manager == 0) {
            manager = club->manager;
        }
        coaches = get_manager_coach_block(manager);
        assistant = get_assistant_manager(club);
        s32 staff_count = get_club_coaches(club, (u32)frame.out_list);
        entry = coaches;
        for (s32 count_7 = 6; count_7 != 0; count_7--) {
            s32 coach_id = entry->coach_id;
            if (coach_id != -1) {
                staff_count = coach_id * 55;
                if (*(s32 *)((s32)persons + staff_count * 2 + 105) == 0) {
                    staff_count = (s32)&entry->duties;
                    entry->coach_id = -1;
                    *(s32 *)staff_count = 0;
                    *(s8 *)(staff_count + 4) = 0;
                } else {
                    s8 staff_index = -1;
                    s32 is_found = 0;
                    while (is_found == 0) {
                        if (staff_index == -1) {
                            staff_count = (s32)assistant;
                        } else {
                            staff_count = frame.out_list[staff_index];
                        }
                        if (staff_count != 0 && *(s32 *)staff_count == coach_id) {
                            is_found = 1;
                        }
                        staff_index++;
                        if (staff_index >= 5) {
                            if (is_found == 0) {
                                s32 stale_duties_address = (s32)&entry->duties;
                                entry->coach_id = -1;
                                *(s32 *)stale_duties_address = 0;
                                *(s8 *)(stale_duties_address + 4) = 0;
                            }
                            break;
                        }
                    }
                }
            }
            entry++;
        }
        s32 non_player = 255;
        s8 coach_number = -1;
        do {
            if ((s8)non_player == -1) {
                coach = assistant;
            } else {
                non_player = (s8)non_player;
                coach = (Person *)frame.out_list[non_player];
            }
            if (coach != 0) {
                non_player = (s32)coach->non_player;
                if (non_player != 0) {
                    s8 assignment_index = 0;
                    s32 has_assignment = 0;
                    while (has_assignment == 0) {
                        non_player = assignment_index;
                        if (coach->id == coaches[non_player].coach_id) {
                            has_assignment = 1;
                        }
                        assignment_index++;
                        if (assignment_index >= 6) {
                            if (has_assignment == 0) {
                                s8 free_index = 0;
                                do {
                                    if (coaches[free_index].coach_id == -1) {
                                        s32 free_slot_address = (s32)&coaches[free_index];
                                        *(s32 *)free_slot_address = coach->id;
                                        non_player = free_slot_address + 4;
                                        *(s32 *)non_player = 0x1010101;
                                        *(s8 *)(non_player + 4) = 1;
                                        break;
                                    }
                                    next_assignment_index = free_index + 1;
                                    non_player = (u8)next_assignment_index;
                                    free_index = next_assignment_index;
                                } while (next_assignment_index < 6);
                            }
                            break;
                        }
                    }
                }
            }
            next_coach_number = coach_number + 1;
            non_player = (u8)next_coach_number;
            coach_number = next_coach_number;
        } while (next_coach_number < 5);
        s32 new_rating = (u8)next_coach_number;
        for (s32 assignments_left = 6; assignments_left != 0; assignments_left--) {
            s32 assigned_coach_id = coaches->coach_id;
            if (assigned_coach_id != -1) {
                abilities = persons[assigned_coach_id].non_player;
                if (abilities == 0) {
                    s32 cleared_duties_address = (s32)&coaches->duties;
                    coaches->coach_id = -1;
                    *(s32 *)cleared_duties_address = 0;
                    *(s8 *)(cleared_duties_address + 4) = 0;
                } else {
                    s8 duty_count = 0;
                    duty_cursor = &coaches->duties;
                    duty_scan = duty_cursor;
                    for (s32 scan_left = 5; scan_left != 0; scan_left--) {
                        if (*duty_scan != 0) {
                            duty_count++;
                        }
                        duty_scan++;
                    }
                    u32 duty_index = 0;
                    current_assignment = coaches;
                    for (s32 duties_left = 5; duties_left != 0; duties_left--) {
                        s8 average_ability = new_rating;
                        if (*duty_cursor != 0) {
                            switch ((s32)duty_index) {
                            case 2:
                                average_ability = (here::scale_staff_attribute((s32)abilities, abilities->coaching) + abilities->coaching_technique + abilities->attacking) / 3;
                                break;
                            case 1:
                                tactics_rating = here::scale_staff_attribute((s32)abilities, abilities->tactics);
                                average_ability = (tactics_rating + here::scale_staff_attribute((s32)abilities, abilities->coaching) + abilities->coaching_technique) / 3;
                                break;
                            case 3:
                                average_ability = (here::scale_staff_attribute((s32)abilities, abilities->coaching) + abilities->coaching_technique) / 2;
                                break;
                            case 0:
                                average_ability = (here::scale_staff_attribute((s32)abilities, abilities->coaching) - abilities->coaching_technique + 21) / 2;
                                break;
                            case 4:
                                average_ability = here::scale_staff_attribute((s32)abilities, abilities->coaching_goalkeepers);
                                break;
                            }
                            *(s32 *)frame.text = average_ability;
                            new_rating = (s32)((double)*(s32 *)frame.text / ((float *)frame.text)[duty_count]);
                            if ((s8)new_rating < 1) {
                                new_rating = 1;
                            } else if ((s8)new_rating > 20) {
                                new_rating = 20;
                            }
                            *duty_cursor = new_rating;
                            current_assignment = coaches;
                        }
                        duty_index++;
                        duty_cursor++;
                    }
                    coaches = current_assignment;
                }
            }
            coaches++;
        }
        return new_rating;
    }
    return national_team;
}

// fn_008b2be0 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(1)

void TrainingManager::apply_training_changes(Person *person, s32 schedule_settings)
{
    struct Frame {
        u8 unused[4];
        s32 learning_records;
        u8 unused_2[512];
    } frame;
    Player *player;
    s8 position_count;
    s8 *schedule_progress;
    s8 side_count = 0;
    s32 has_left_side = 0;
    if (person == 0) {
        REPORT_ERROR(training_manager_source, 1203);
        return;
    }
    player = person->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 1210);
        return;
    }
    if (person->id < person_count) {
        schedule_progress = (s8 *)((s32)this->player_schedules + player->id * 6);
        s8 skills_setting = *(s8 *)(schedule_settings + 3);
        if (skills_setting != 0) {
            s8 skills_step = (skills_setting + (schedule_progress[4] >> 4)) / 2 - (schedule_progress[4] >> 4) / 2;
            if (skills_step != 0) {
                s32 skills_step_wide = skills_step;
                s32 corners = player->corners + skills_step_wide;
                if (corners < 1) {
                    corners = 1;
                } else if (corners > 20) {
                    corners = 20;
                }
                player->corners = corners;
                s32 skills_scaled_step = skills_step_wide * 6;
                s32 crossing = player->crossing + skills_scaled_step;
                if (crossing < -125) {
                    crossing = -125;
                } else if (crossing > 125) {
                    crossing = 125;
                }
                player->crossing = crossing;
                s32 dribbling = player->dribbling + skills_scaled_step;
                if (dribbling < -125) {
                    dribbling = -125;
                } else if (dribbling > 125) {
                    dribbling = 125;
                }
                player->dribbling = dribbling;
                s32 free_kicks = player->free_kicks + skills_step_wide;
                if (free_kicks < 1) {
                    free_kicks = 1;
                } else if (free_kicks > 20) {
                    free_kicks = 20;
                }
                player->free_kicks = free_kicks;
                s32 heading = player->heading + skills_scaled_step;
                if (heading < -125) {
                    heading = -125;
                } else if (heading > 125) {
                    heading = 125;
                }
                player->heading = heading;
                s32 passing = player->passing + skills_scaled_step;
                if (passing < -125) {
                    passing = -125;
                } else if (passing > 125) {
                    passing = 125;
                }
                player->passing = passing;
                s32 tackling = player->tackling + skills_scaled_step;
                if (tackling < -125) {
                    tackling = -125;
                } else if (tackling > 125) {
                    tackling = 125;
                }
                player->tackling = tackling;
                s32 technique = player->technique + skills_step_wide;
                if (technique < 1) {
                    technique = 1;
                } else if (technique > 20) {
                    technique = 20;
                }
                s32 throw_ins = skills_scaled_step + player->throw_ins;
                player->technique = technique;
                if (throw_ins < -125) {
                    throw_ins = -125;
                } else if (throw_ins > 125) {
                    throw_ins = 125;
                }
                player->throw_ins = throw_ins;
            }
            schedule_progress[4] = (schedule_progress[4] & 240) + *(s8 *)(schedule_settings + 3) * 16 ^ ((Bits0_4 *)(schedule_progress + 4))->field;
        }
        s8 fitness_target = *(s8 *)schedule_settings;
        if (fitness_target != 0) {
            s8 fitness_delta = (fitness_target + ((s8)(schedule_progress[3] * 16) >> 4)) / 2 - ((s8)(schedule_progress[3] * 16) >> 4) / 2;
            if (fitness_delta != 0) {
                s32 fitness_delta_2 = fitness_delta;
                s32 acceleration = player->acceleration + fitness_delta_2;
                if (acceleration < 1) {
                    acceleration = 1;
                } else if (acceleration > 20) {
                    acceleration = 20;
                }
                player->acceleration = acceleration;
                s32 agility = player->agility + fitness_delta_2;
                if (agility < 1) {
                    agility = 1;
                } else if (agility > 20) {
                    agility = 20;
                }
                s32 jumping_address = (s32)&player->jumping;
                player->agility = agility;
                s32 jumping = *(s8 *)jumping_address + fitness_delta_2;
                if (jumping < 1) {
                    jumping = 1;
                } else if (jumping > 20) {
                    jumping = 20;
                }
                player->jumping = jumping;
                s32 natural_fitness = player->natural_fitness + fitness_delta_2;
                if (natural_fitness < 1) {
                    natural_fitness = 1;
                } else if (natural_fitness > 20) {
                    natural_fitness = 20;
                }
                s32 pace_address = (s32)&player->pace;
                player->natural_fitness = natural_fitness;
                s32 pace = *(s8 *)pace_address + fitness_delta_2;
                if (pace < 1) {
                    pace = 1;
                } else if (pace > 20) {
                    pace = 20;
                }
                s32 reflexes_address = (s32)&player->reflexes;
                player->pace = pace;
                s32 reflexes = *(s8 *)reflexes_address + fitness_delta_2 * 6;
                if (reflexes < -125) {
                    reflexes = -125;
                } else if (reflexes > 125) {
                    reflexes = 125;
                }
                player->reflexes = reflexes;
                s32 stamina = player->stamina + fitness_delta_2;
                if (stamina < 1) {
                    stamina = 1;
                } else if (stamina > 20) {
                    stamina = 20;
                }
                s32 strength = fitness_delta_2 + player->strength;
                player->stamina = stamina;
                if (strength < 1) {
                    strength = 1;
                } else if (strength > 20) {
                    strength = 20;
                }
                player->strength = strength;
            }
            ((Bits0_4 *)(schedule_progress + 3))->field = ((s8)(schedule_progress[3] * 16) >> 4) + *(s8 *)schedule_settings;
        }
        s8 shooting_setting = *(s8 *)(schedule_settings + 2);
        if (shooting_setting != 0) {
            s8 shooting_step = (shooting_setting + ((s8)(schedule_progress[4] * 16) >> 4)) / 2 - ((s8)(schedule_progress[4] * 16) >> 4) / 2;
            if (shooting_step != 0) {
                s32 shooting_scaled_step = shooting_step * 6;
                s32 finishing = player->finishing + shooting_scaled_step;
                if (finishing < -125) {
                    finishing = -125;
                } else if (finishing > 125) {
                    finishing = 125;
                }
                s32 long_shots_address = (s32)&player->long_shots;
                player->finishing = finishing;
                s32 long_shots = *(s8 *)long_shots_address + shooting_scaled_step;
                if (long_shots < -125) {
                    long_shots = -125;
                } else if (long_shots > 125) {
                    long_shots = 125;
                }
                player->long_shots = long_shots;
                s32 penalties = shooting_scaled_step + player->penalties;
                if (penalties < -125) {
                    penalties = -125;
                } else if (penalties > 125) {
                    penalties = 125;
                }
                player->penalties = penalties;
            }
            ((Bits0_4 *)(schedule_progress + 4))->field = ((s8)(schedule_progress[4] * 16) >> 4) + *(s8 *)(schedule_settings + 2);
        }
        s8 tactics_setting = *(s8 *)(schedule_settings + 1);
        if (tactics_setting != 0) {
            s8 tactics_step = (tactics_setting + (schedule_progress[3] >> 4)) / 2 - (schedule_progress[3] >> 4) / 2;
            if (tactics_step != 0) {
                s32 tactics_step_wide = tactics_step;
                s32 tactics_scaled_step = tactics_step_wide * 6;
                s32 decisions = player->decisions + tactics_scaled_step;
                if (decisions < -125) {
                    decisions = -125;
                } else if (decisions > 125) {
                    decisions = 125;
                }
                player->decisions = decisions;
                s32 marking = player->marking + tactics_scaled_step;
                if (marking < -125) {
                    marking = -125;
                } else if (marking > 125) {
                    marking = 125;
                }
                player->marking = marking;
                s32 movement = player->movement + tactics_scaled_step;
                if (movement < -125) {
                    movement = -125;
                } else if (movement > 125) {
                    movement = 125;
                }
                player->movement = movement;
                s32 teamwork = player->teamwork + tactics_step_wide;
                if (teamwork < 1) {
                    teamwork = 1;
                } else if (teamwork > 20) {
                    teamwork = 20;
                }
                s32 positioning = tactics_scaled_step + player->positioning;
                player->teamwork = teamwork;
                if (positioning < -125) {
                    positioning = -125;
                } else if (positioning > 125) {
                    positioning = 125;
                }
                player->positioning = positioning;
            }
            schedule_progress[3] = *(s8 *)(schedule_settings + 1) * 16 + (schedule_progress[3] & 240) ^ ((Bits0_4 *)(schedule_progress + 3))->field;
        }
        s8 goalkeeping_setting = *(s8 *)(schedule_settings + 4);
        if (goalkeeping_setting != 0) {
            s8 goalkeeping_step = (goalkeeping_setting + ((s8)(schedule_progress[5] * 16) >> 4)) / 2 - ((s8)(schedule_progress[5] * 16) >> 4) / 2;
            if (goalkeeping_step != 0) {
                s32 goalkeeping_scaled_step = goalkeeping_step * 6;
                s32 handling = player->handling + goalkeeping_scaled_step;
                if (handling < -125) {
                    handling = -125;
                } else if (handling > 125) {
                    handling = 125;
                }
                player->handling = handling;
                s32 one_on_ones = goalkeeping_scaled_step + player->one_on_ones;
                if (one_on_ones < -125) {
                    one_on_ones = -125;
                } else if (one_on_ones > 125) {
                    one_on_ones = 125;
                }
                player->one_on_ones = one_on_ones;
            }
            ((Bits0_4 *)(schedule_progress + 5))->field = ((s8)(schedule_progress[5] * 16) >> 4) + *(s8 *)(schedule_settings + 4);
        }
        s32 learning_record_count = find_learning_records(person, (u32)&frame.learning_records);
        if (learning_record_count > 0) {
            position_count = 1;
            if (player->goalkeeper < 15) {
                position_count = 0;
            }
            if (player->sweeper >= 15) {
                position_count++;
            }
            if (player->defender >= 15) {
                position_count++;
            }
            if (player->defensive_midfielder >= 15) {
                position_count++;
            }
            if (player->midfielder >= 15) {
                position_count++;
            }
            if (player->attacking_midfielder >= 15) {
                position_count++;
            }
            if (player->attacker >= 15) {
                position_count++;
            }
            if (player->left_side >= 15) {
                has_left_side = 1;
            }
            side_count = has_left_side;
            if (player->central >= 15) {
                side_count = has_left_side + 1;
            }
            if (player->right_side >= 15) {
                side_count++;
            }
        } else {
            position_count = 0;
        }
        for (s32 i = 0; i < learning_record_count; i++) {
            s32 learning_record_list = frame.learning_records;
            s32 position_flag = *(s16 *)(learning_record_list + i * 8 + 4);
            if (*(s8 *)(learning_record_list + i * 8 + 6) >= 15) {
                if (position_flag <= 32) {
                    if (position_flag != 32) {
                        u32 flag_minus_one = position_flag - 1;
                        switch ((s32)flag_minus_one) {
                        case 0:
                            player->goalkeeper = 20;
                            break;
                        case 1:
                            player->sweeper = 20;
                            break;
                        case 3:
                            player->defender = 20;
                            break;
                        case 7:
                            player->defensive_midfielder = 20;
                            break;
                        case 15:
                            player->midfielder = 20;
                            break;
                        }
                    } else {
                        player->attacking_midfielder = 20;
                    }
                } else if (position_flag <= 512) {
                    switch (position_flag) {
                    case 128:
                        player->left_side = 20;
                        break;
                    case 64:
                        player->attacker = 20;
                        break;
                    case 512:
                        player->central = 20;
                        break;
                    }
                } else if (position_flag == 2048) {
                    player->right_side = 20;
                }
            } else if (position_flag <= 32) {
                if (position_flag != 32) {
                    u32 lost_flag_minus_one = position_flag - 1;
                    switch ((s32)lost_flag_minus_one) {
                    case 0:
                        if (position_count > 1) {
                            player->goalkeeper = 1;
                            position_count--;
                        }
                        break;
                    case 1:
                        if (position_count > 1) {
                            player->sweeper = 1;
                            position_count--;
                        }
                        break;
                    case 3:
                        if (position_count > 1) {
                            player->defender = 1;
                            position_count--;
                        }
                        break;
                    case 7:
                        if (position_count > 1) {
                            player->defensive_midfielder = 1;
                            position_count--;
                        }
                        break;
                    case 15:
                        if (position_count > 1) {
                            player->midfielder = 1;
                            position_count--;
                        }
                        break;
                    }
                } else if (position_count > 1) {
                    player->attacking_midfielder = 1;
                    position_count--;
                }
            } else {
                if (position_flag <= 512) {
                    switch (position_flag) {
                    case 128:
                        if (side_count > 1) {
                            player->left_side = 1;
                        } else {
                            continue;
                        }
                        break;
                    case 64:
                        if (position_count > 1) {
                            player->attacker = 1;
                            position_count--;
                        }
                        continue;
                    case 512:
                        if (side_count > 1) {
                            player->central = 1;
                        } else {
                            continue;
                        }
                        break;
                    default:
                        continue;
                    }
                } else if (position_flag == 2048 && side_count > 1) {
                    player->right_side = 1;
                } else {
                    continue;
                }
                side_count--;
            }
        }
    }
}

// fn_008b3410 plays
#pragma pack(1)

void TrainingManager::list_squad_schedules(Club *club, s32 out_entries)
{
    struct Frame {
        u8 unused[512];
        char out_players[200];
    } frame;
    Person *person;
    Person **slot;
    Club *person_club;
    Club *linked_club;
    s32 left;
    if (club == 0) {
        REPORT_ERROR(training_manager_source, 1481);
        return;
    }
    linked_club = get_linked_club(club, 0, 1);
    get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 0);
    left = 50;
    slot = (Person **)frame.out_players;
    for (; left != 0; slot++, out_entries += 5, left--) {
        person = *slot;
        if (person != 0 && person->id < person_count) {
            if (person->player == 0) {
                REPORT_ERROR(training_manager_source, 1503);
            } else {
                person_club = person->club;
                if (person_club == club || linked_club != 0 && linked_club == person_club) {
                    *(s32 *)out_entries = (s32)person;
                    *(s8 *)(out_entries + 4) = *(s8 *)((s32)this->player_schedules + person->player->id * 6);
                    continue;
                }
            }
        }
        *(s32 *)out_entries = 0;
    }
}

// fn_008b35a0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

CoachAssignment *TrainingManager::copy_coach_assignments(Person *manager, s32 out_assignments)
{
    char file_type[256];
    char file_name[256];
    CoachAssignment *coaches = get_manager_coach_block(manager);
    if (coaches == 0) {
        split_path(training_manager_source, (char *)coaches, (char *)coaches, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1540);
        CoachAssignment *result = (CoachAssignment *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    memcpy((s32 *)out_assignments, (s32 *)coaches, 54);
    return coaches;
}

// fn_008b3640 exact
struct T {
    s32 apply_training_changes(s32, s32);  // fn_008b2be0
};

u32 TrainingManager::undo_or_redo_training(Person *person, s32 redo)
{
    char changes[8];
    char unused[256];
    char unused_2[256];
    s32 result;
    s8 redo_fifth_change;
    s8 *state;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            state = (s8 *)((s32)this->player_schedules + player->id * 6);
            if (redo != 0) {
                s8 redo_second_change = training_redo_second_change;
                changes[0] = training_redo_first_change;
                s8 redo_third_change = training_redo_third_change;
                changes[1] = redo_second_change;
                s8 redo_fourth_change = training_redo_fourth_change;
                changes[2] = redo_third_change;
                redo_fifth_change = training_redo_fifth_change;
                changes[3] = redo_fourth_change;
                changes[4] = redo_fifth_change;
            } else {
                training_redo_first_change = (s8)(state[3] * 16) >> 4;
                training_redo_second_change = state[3] >> 4;
                training_redo_third_change = (s8)(state[4] * 16) >> 4;
                training_redo_fourth_change = state[4] >> 4;
                training_redo_fifth_change = (s8)(state[5] * 16) >> 4;
                changes[0] = -((s8)(state[3] * 16) >> 4);
                changes[1] = -(state[3] >> 4);
                changes[2] = -((s8)(state[4] * 16) >> 4);
                changes[3] = -(state[4] >> 4);
                redo_fifth_change = -((s8)(state[5] * 16) >> 4);
                changes[4] = redo_fifth_change;
            }
            return ((T *)this)->apply_training_changes((s32)person, (u32)changes);
        }
    }
    {
        char file_name[256];
        char file_type[256];
        split_path(training_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1569);
        result = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return result;
}

// fn_008b37c0 exact
s8 TrainingManager::get_training_rating_change(Person *person, s32 position)
{
    u8 changes[7];
    char unused[256];
    char unused_2[256];
    s8 *state;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            state = (s8 *)((s32)this->player_schedules + player->id * 6);
            s8 rating_without = get_player_attribute(person, position);
            *(s8 *)changes = -((s8)(state[3] * 16) >> 4);
            *(s8 *)&changes[1] = -(state[3] >> 4);
            *(s8 *)&changes[2] = -((s8)(state[4] * 16) >> 4);
            *(s8 *)&changes[3] = -(state[4] >> 4);
            *(s8 *)&changes[4] = -((s8)(state[5] * 16) >> 4);
            apply_training_changes(person, (u32)changes);
            s8 rating_with = get_player_attribute(person, position);
            s8 third_change = *(s8 *)&changes[2];
            s8 second_change = *(s8 *)&changes[1];
            *(s8 *)changes = -*(s8 *)changes;
            s8 fourth_change = *(s8 *)&changes[3];
            *(s8 *)&changes[1] = -second_change;
            s8 fifth_change = *(s8 *)&changes[4];
            *(s8 *)&changes[2] = -third_change;
            *(s8 *)&changes[3] = -fourth_change;
            *(s8 *)&changes[4] = -fifth_change;
            apply_training_changes(person, (u32)changes);
            return rating_without - rating_with;
        }
    }
    REPORT_ERROR(training_manager_source, 1623);
    return 0;
}

// fn_008b3930 exact
TrainingManager *TrainingManager::get_manager_schedule(Person *manager, s8 idx)
{
    char file_type[256];
    char file_name[256];
    s32 manager_index = person_count - manager->id - 1;
    if (manager_index >= 0 && manager_index < 16) {
        if (idx < 0 || idx >= 10) {
            idx = 1;
        }
        return (TrainingManager *)(idx * 155 + manager_index * 1550 + (s32)this + 1085);
    }
    split_path(training_manager_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1679);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_008b39f0 exact
TrainingManager *TrainingManager::get_player_schedule(Person *person)
{
    Person *manager;
    Club *club;
    StaffContracts *contract;
    StaffContracts *contract_2;
    if (person != 0 && person->player != 0) {
        contract_2 = contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract_2;
        if (contract_2 != 0 && &clubs[(s32)contract_2->club_index] != 0) {
            contract = contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)contract;
            if (contract != 0) {
                club = &clubs[(s32)contract->club_index];
            } else {
                club = 0;
            }
            manager = club->manager;
            if (manager != 0 && manager->id >= person_count - 16) {
                if (injury_manager->get_injury_state(person) == 2) {
                    s32 manager_index = person_count - manager->id - 1;
                    if (manager_index >= 0 && manager_index < 16) {
                        return (TrainingManager *)((s32)this + manager_index * 1550 + 1240);
                    }
                    {
                        char file_type[256];
                        {
                            char file_name[256];
                            split_path(training_manager_source, 0, 0, file_name, file_type);
                            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1679);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    return 0;
                }
                s8 schedule = *(s8 *)((s32)this->player_schedules + person->player->id * 6);
                s32 idx = person_count - manager->id - 1;
                if (idx >= 0 && idx < 16) {
                    if (schedule < 0 || schedule >= 10) {
                        schedule = 1;
                    }
                    return (TrainingManager *)(schedule * 155 + idx * 1550 + (s32)this + 1085);
                }
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1679);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
        if (injury_manager->get_injury_state(person) == 2) {
            return this;
        }
        return (TrainingManager *)(*(s8 *)((s32)this->player_schedules + person->player->id * 6) * 155 + (s32)this);
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(training_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1709);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_008b3c50 exact
Player *TrainingManager::reset_player_training()
{
    char file_type[256];
    char file_name[256];
    Player *player;
    Player *result;
    char *player_schedules_2;
    player_schedules_2 = (char *)allocate_zeroed(player_count, 6);
    this->player_schedules = player_schedules_2;
    if (player_schedules_2 == 0) {
        split_path(training_manager_source, player_schedules_2, player_schedules_2, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1763);
        result = (Player *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    player = players;
    s32 i = 0;
    if (player_count > 0) {
        do {
            *(s8 *)((s32)this->player_schedules + player->id * 6 + 5) = *(s8 *)((s32)this->player_schedules + player->id * 6 + 5) & 223;
            if (player->goalkeeper >= 15) {
                *(s8 *)((s32)this->player_schedules + player->id * 6) = 6;
            } else {
                *(s8 *)((s32)this->player_schedules + player->id * 6) = 1;
            }
            i++;
            player++;
        } while (i < player_count);
    }
    return player;
}

// fn_008b3d40 exact
struct T {

};
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    s32 version_text();  // fn_0090d130
    void print_to_text(s32, s32, ...) throw();  // fn_00944c9f
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
}
__forceinline T *at(T *self, s32 record, s32 column)
{
    s32 row = *(s32 *)&person_count - *(s32 *)record - 1;
    if (row < 0 || row >= 16) {
        u8 file_name[256];
        u8 file_type[256];
        here::split_path((u32)((((((((((((u8 *)&training_manager_source))))))))))), 0, 0, (s32)file_name, (s32)file_type);
        here::print_to_text((u32)((((((((((((u8 *)&message_text))))))))))), (u32)((((((((((((u8 *)&error_format))))))))))), here::version_text(), file_name, file_type, 1679);
        here::show_message((u32)((((((((((((u8 *)&error_title))))))))))), (u32)((((((((((((u8 *)&message_text))))))))))), 0);
        *(s32 *)&left_button_down = 0;
        return 0;
    }
    return (T *)((s32)self + 1085 + row * 1550 + column * 155);
}

void TrainingManager::create_default_schedules()
{
    char unused[256];
    char unused_2[256];
    char unused_3[256];
    char unused_4[256];
    char unused_5[256];
    char unused_6[256];
    char unused_7[256];
    char unused_8[256];
    char unused_9[256];
    char unused_10[256];
    char unused_11[256];
    char unused_12[256];
    Person *manager;
    set_default_schedule(0, 0);
    ((TrainingManager *)((s32)this + 155))->set_default_schedule(1, 1);
    ((TrainingManager *)((s32)this + 310))->set_default_schedule(2, 2);
    ((TrainingManager *)((s32)this + 465))->set_default_schedule(3, 3);
    ((TrainingManager *)((s32)this + 620))->set_default_schedule(4, 4);
    ((TrainingManager *)((s32)this + 775))->set_default_schedule(5, 5);
    ((TrainingManager *)((s32)this + 930))->set_default_schedule(6, 6);
    s32 manager_index = 0;
    for (s32 left = 16; left != 0; left--) {
        s32 person_count_2 = person_count;
        s32 row_offset = person_count_2 * 55 - manager_index * 55 - 55;
        manager = (Person *)((s32)persons + row_offset * 2);
        ((TrainingManager *)at((T *)this, (s32)manager, 0))->set_default_schedule(0, -1);
        ((TrainingManager *)at((T *)this, (s32)manager, 1))->set_default_schedule(1, 0);
        ((TrainingManager *)at((T *)this, (s32)manager, 2))->set_default_schedule(2, 1);
        ((TrainingManager *)at((T *)this, (s32)manager, 3))->set_default_schedule(3, 2);
        ((TrainingManager *)at((T *)this, (s32)manager, 4))->set_default_schedule(4, 3);
        ((TrainingManager *)at((T *)this, (s32)manager, 5))->set_default_schedule(5, 4);
        get_manager_schedule(manager, 6)->set_default_schedule(6, 5);
        get_manager_schedule(manager, 7)->set_default_schedule(7, 6);
        s8 i = 8;
        do {
            get_manager_schedule(manager, i)->set_default_schedule(i, 7);
            i++;
        } while (i < 10);
        manager_index++;
    }
    refresh_schedule_names();
}

// fn_008b41d0 exact
s16 TrainingManager::get_coaching_quality(Club *club, s8 duty)
{
    u8 text[24];
    Person *manager;
    s16 total = 0;
    s8 count = 0;
    *(s32 *)text = 0x3f800000;
    *(s32 *)&text[4] = 0x3fb9999a;
    *(s32 *)&text[8] = 0x3fd9999a;
    *(s32 *)&text[12] = 0x3ff33333;
    *(s32 *)&text[16] = 0x40033333;
    *(s32 *)&text[20] = 0x400ccccd;
    if (club == 0) {
        return 0;
    }
    manager = club->manager;
    if (manager != 0 && manager->id >= person_count - 16) {
        CoachAssignment *coaches = get_manager_coach_block(manager);
        s32 offset = 0;
        for (s32 left = 6; left != 0; left--) {
            if (((CoachAssignment *)(offset + (s32)coaches))->coach_id != -1) {
                s8 rating = *(s8 *)(duty + offset + (s32)coaches + 4);
                if (rating != 0) {
                    count++;
                    total += rating;
                }
            }
            offset += 9;
        }
        if (count != 0) {
            total = (s32)((float)total / ((float *)text)[count - 1]);
        }
        s32 quality = (s32)((float)total / 0.175);
        return (s16)quality < 50 ? 50 : quality;
    }
    return 100;
}

// fn_008b42d0 exact
void TrainingManager::update_position_learning(Person *person)
{
    u8 out_first[20];
    s16 side;
    s32 record_count;
    s32 j;
    PositionTraining *record;
    s32 table_base;
    s16 record_flags;
    s8 record_level;
    s16 position;
    TrainingManager *schedule;
    s32 found;
    s32 i;
    PositionTraining *record_2;
    s32 learning_records;
    s16 other_flags;
    found = 0;
    i = 0;
    *(s32 *)&out_first[4] = 0;
    record_count = find_learning_records(person, (u32)out_first);
    schedule = get_player_schedule(person);
    position = schedule->position_flags & 0x207f;
    *(s32 *)&out_first[8] = (s32)schedule;
    if (record_count > 0) {
        do {
            learning_records = *(s32 *)out_first;
            record_2 = (PositionTraining *)(learning_records + i * 8);
            other_flags = *(s16 *)(learning_records + i * 8 + 4);
            if (other_flags == position) {
                found = 1;
                found = 1;
                if (record_2->learning_rate < 0) {
                    set_learning_progress_rate(record_2, 1);
                }
            } else {
                if ((s16)(other_flags & 0x207f) != 0 && record_2->learning_rate > 0) {
                    set_learning_progress_rate(record_2, 0);
                }
            }
            i++;
        } while (i < record_count);
    }
    if (found == 0 && position != 0 && position != 0x2000) {
        *(s32 *)&out_first[12] = person->id;
        *(s16 *)&out_first[16] = position;
        *(s8 *)&out_first[18] = 1;
        set_learning_progress_rate((PositionTraining *)&out_first[12], 1);
        add_learning_record((u32)&out_first[12]);
    }
    j = 0;
    side = *(s16 *)(*(s32 *)&out_first[8] + 22) & 0x4a80;
    if (record_count > 0) {
        do {
            table_base = *(s32 *)out_first;
            record = (PositionTraining *)(table_base + j * 8);
            record_flags = *(s16 *)(table_base + j * 8 + 4);
            if (record_flags == side) {
                record_level = record->learning_rate;
                *(s32 *)&out_first[4] = 1;
                if (record_level < 0) {
                    set_learning_progress_rate(record, 1);
                }
            } else {
                if ((s16)(record_flags & 0x4a80) != 0 && record->learning_rate > 0) {
                    set_learning_progress_rate(record, 0);
                }
            }
            j++;
        } while (j < record_count);
        if (*(s32 *)&out_first[4] != 0) {
            return;
        }
    }
    if (side != 0 && side != 0x4000) {
        *(s32 *)&out_first[12] = person->id;
        *(s16 *)&out_first[16] = side;
        *(s8 *)&out_first[18] = 1;
        set_learning_progress_rate((PositionTraining *)&out_first[12], 1);
        add_learning_record((u32)&out_first[12]);
    }
}

// fn_008b4450 plays alone
#include "game.h"
struct T {
    s8 get_position_aptitude(s32, s16);  // fn_008b4770
};

void TrainingManager::set_learning_progress_rate(PositionTraining *record, s32 improving)
{
    char unused[512];
    s16 chance;
    s16 score;
    s32 difficulty;
    s16 positions;
    s16 position;
    Person *person;
    Person *person_2;
    Person *person_3;
    s8 age;
    Player *player;
    person_3 = persons;
    person_2 = &person_3[record->field_0];
    person = person_2;
    player = person_2->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 2058);
        record->learning_rate = 0;
        return;
    }
    position = record->field_4;
    positions = get_player_position_mask(player);
    difficulty = 0;
    if (position != 1) {
        difficulty = 0;
        if (positions != 1) {
            if (position == 64) {
                difficulty = 20;
            } else if (position == 32) {
                if ((s8)(positions & 80) == 0) {
                    difficulty = 30;
                } else {
                    difficulty = 100;
                }
            } else if (position == 16) {
                if ((s8)(positions & 64) != 0) {
                    difficulty = 80;
                } else if ((s8)(positions & 56) == 0) {
                    difficulty = 40;
                } else {
                    difficulty = 130;
                }
            } else if (position == 8) {
                if ((s8)(positions & 64) != 0) {
                    difficulty = 50;
                } else if ((s8)(positions & 32) != 0) {
                    difficulty = 70;
                } else if ((s8)(positions & 24) == 0) {
                    difficulty = 50;
                } else {
                    difficulty = 130;
                }
            } else if (position == 4) {
                if ((s8)(positions & 64) != 0) {
                    difficulty = 40;
                } else if ((s8)(positions & 32) != 0) {
                    difficulty = 40;
                } else if ((s8)(positions & 16) == 0) {
                    difficulty = (s8)(positions & 8) != 0 ? 100 : 120;
                } else {
                    difficulty = 60;
                }
            } else if (position == 2) {
                if ((s8)(positions & 64) != 0) {
                    difficulty = 30;
                } else if ((s8)(positions & 32) != 0) {
                    difficulty = 50;
                } else if ((s8)(positions & 16) == 0) {
                    difficulty = (s8)(positions & 8) != 0 ? 120 : 130;
                } else {
                    difficulty = 60;
                }
            } else {
                difficulty = 60;
            }
        }
    }
    age = *(s8 *)&person->age;
    if (age < 17) {
        score = difficulty + 50;
    } else if (age < 19) {
        score = difficulty + 40;
    } else if (age < 22) {
        score = difficulty + 30;
    } else if (age < 23) {
        score = difficulty - 20;
    } else {
        score = difficulty - 60;
    }
    chance = score + ((T *)this)->get_position_aptitude((s32)person, position) * 2 - 20;
    if (improving != 0) {
        if (chance > 150) {
            record->learning_rate = 5;
            return;
        }
        if (chance > 120) {
            record->learning_rate = 7;
            return;
        }
        if (chance > 90) {
            record->learning_rate = 10;
            return;
        }
        if (chance > 60) {
            record->learning_rate = 20;
            return;
        }
        if (chance > 40) {
            record->learning_rate = 30;
            return;
        }
        if (chance > 20) {
            record->learning_rate = 40;
            return;
        }
        record->learning_rate = 80;
        return;
    }
    if (chance > 150) {
        record->learning_rate = -80;
        return;
    }
    if (chance > 120) {
        record->learning_rate = -40;
        return;
    }
    if (chance > 90) {
        record->learning_rate = -30;
        return;
    }
    if (chance > 60) {
        record->learning_rate = -20;
        return;
    }
    if (chance > 40) {
        record->learning_rate = -10;
        return;
    }
    if (chance > 20) {
        record->learning_rate = -7;
        return;
    }
    record->learning_rate = -5;
}

// fn_008b4770 plays alone
#include "game.h"
namespace here {
    s8 scale_attribute_by_ability(s32, s32);  // fn_00544380
}

u32 TrainingManager::get_position_aptitude(Person *person, s16 position)
{
    char unused[512];
    TrainingManager *self = this;
    Player *player;
    s32 aptitude_total;
    s8 movement_skill;
    s32 skill_total;
    s8 tackling_skill;
    s8 positioning_skill;
    player = person->player;
    if (position <= 32) {
        if (position != 32) {
            u32 position_index = position - 1;
            switch ((s32)position_index) {
            case 0:
                positioning_skill = here::scale_attribute_by_ability((s32)player, player->positioning);
                return (player->one_on_ones + positioning_skill + here::scale_attribute_by_ability((s32)player, player->handling) + person->adaptability) / 4;
            case 1:
            case 3:
                tackling_skill = here::scale_attribute_by_ability((s32)player, player->tackling);
                skill_total = tackling_skill + here::scale_attribute_by_ability((s32)player, player->positioning);
                return (person->adaptability + skill_total + here::scale_attribute_by_ability((s32)player, player->marking)) / 4;
            case 7:
            case 15:
                break;
            default:
                REPORT_ERROR(training_manager_source, 2373);
                return 0;
            }
        }
        s8 passing_skill = here::scale_attribute_by_ability((s32)player, player->passing);
        aptitude_total = passing_skill + here::scale_attribute_by_ability((s32)player, player->marking) + person->adaptability + player->technique + player->teamwork;
    } else if (position <= 512) {
        switch (position) {
        case 128:
            return (person->adaptability + player->left_foot) / 2;
        case 64:
            movement_skill = here::scale_attribute_by_ability((s32)player, player->movement);
            aptitude_total = movement_skill + here::scale_attribute_by_ability((s32)player, player->finishing) + person->adaptability + player->technique + player->pace;
            break;
        case 512:
            return (u8)person->adaptability;
        default:
            REPORT_ERROR(training_manager_source, 2373);
            return 0;
        }
    } else {
        if (position != 2048) {
            REPORT_ERROR(training_manager_source, 2373);
            return 0;
        }
        return (person->adaptability + player->right_foot) / 2;
    }
    return aptitude_total / 5;
}

// fn_008b49b0 exact
struct Pair { s32 a, b; };
namespace here {
    s32 get_player_position_mask(s32);  // fn_005b7d20
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 TrainingManager::add_learning_record(s32 record)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    char *allocate_2;
    char *records;
    s32 positions = here::get_player_position_mask((s32)persons[*(s32 *)record].player);
    if ((s16)(*(s16 *)(record + 4) & positions) == 0) {
        s32 capacity = this->learning_capacity;
        if (capacity == this->learning_record_count) {
            records = this->learning_records;
            s32 new_capacity = capacity + 10;
            this->learning_capacity = new_capacity;
            if (records == 0) {
                allocate_2 = (char *)allocate(new_capacity * 8);
            } else {
                allocate_2 = (char *)resize_memory_block((s32)records, new_capacity * 8);
            }
            this->learning_records = allocate_2;
            if (allocate_2 == 0) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(training_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 2419);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
        }
        *(Pair *)((s32)this->learning_records + this->learning_record_count++ * 8) = *(Pair *)record;
        here::sort_array((s32)this->learning_records, this->learning_record_count, 8, (u32)compare_person_ids);
        s32 schedule_flag_address = (s32)this->player_schedules + persons[*(s32 *)record].player->id * 6 + 5;
        *(s8 *)schedule_flag_address = *(s8 *)schedule_flag_address | 16;
        return schedule_flag_address;
    }
    return positions;
}

// fn_008b4b20 exact
namespace here {
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 TrainingManager::find_learning_records(Person *person, s32 out_first)
{
    s32 values[2];
    char unused[256];
    char unused_2[256];
    s32 *match;
    char *records;
    Player *player;
    s32 count = 0;
    if (person == 0) {
        REPORT_ERROR(training_manager_source, 2453);
        return 0;
    }
    if (out_first == 0) {
        REPORT_ERROR(training_manager_source, 2460);
        return 0;
    }
    player = person->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 2467);
        return 0;
    }
    if ((s8)(*(s8 *)((s32)this->player_schedules + player->id * 6 + 5) & 16) == 0) {
        return 0;
    }
    values[0] = person->id;
    match = (s32 *)here::search_sorted_array((u32)values, (s32)this->learning_records, this->learning_record_count, 8, (u32)compare_person_ids);
    if (match == 0) {
        return 0;
    }
    records = this->learning_records;
    s32 first_value = values[0];
    while ((u32)match > (u32)records) {
        match -= 2;
        if (first_value - *match != 0) {
            match += 2;
            break;
        }
    }
    *(s32 *)out_first = (s32)match;
    u32 last_record = (s32)this->learning_records + this->learning_record_count * 8 - 8;
    if ((u32)match <= last_record) {
        while (1) {
            if (first_value - *match == 0) {
                match += 2;
                count++;
                if ((u32)match > last_record) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    return count;
}

// fn_008b4cd0 exact
CoachAssignment *TrainingManager::get_manager_coach_block(Person *manager)
{
    if (manager == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(training_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2592);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 idx = person_count - manager->id - 1;
    if (idx >= 0 && idx < 16) {
        return (CoachAssignment *)((s32)this + idx * 54 + 0x652d);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2602);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_008b4db0 plays
u32 TrainingManager::is_learning_fast(Person *person)
{
    s8 *record;
    s32 learning_record = 0;
    s32 count = find_learning_records(person, (u32)&learning_record);
    record = (s8 *)learning_record;
    for (s32 i = 0; i < count; i = i + 1, record = record + 8) {
        if (record[7] > 50) {
            return 1;
        }
    }
    return 0;
}

// fn_008b4e00 exact
s32 compare_person_ids(s32 left, s32 right)
{
    return *(s32 *)left - *(s32 *)right;
}

// fn_008b4e10 exact
TrainingManager *TrainingManager::construct_training_schedule()
{
    TrainingManager *self = this;
    ((TrainingScheduleHeader *)((u32)self + 0x18u))->construct_schedule_header();
    self->field_2e = 0;
    self->position_flags = 0;
    self->field_29 = 0x200cbu;
    self->field_2d = 1;
    self->field_97 = 0;
    self->field_93 = 1;
    return self;
}

// fn_008b4e50 exact
void TrainingManager::set_default_schedule(s8 id, s8 kind)
{
    TrainingManager *self = this;
    self->field_0 = id;
    self->schedule_type = kind;
    switch (kind) {
    case 1:
        self->goalkeeping_intensity = 0;
        self->fitness_intensity = 25;
        self->tactics_intensity = 25;
        self->shooting_intensity = 25;
        self->skills_intensity = 25;
        return;
    case 2:
        self->fitness_intensity = 50;
        self->tactics_intensity = 10;
        self->shooting_intensity = 10;
        self->skills_intensity = 10;
        self->goalkeeping_intensity = 0;
        return;
    case 5:
        self->tactics_intensity = 50;
        self->fitness_intensity = 10;
        self->shooting_intensity = 10;
        self->skills_intensity = 10;
        self->goalkeeping_intensity = 0;
        return;
    case 3:
        self->shooting_intensity = 50;
        self->fitness_intensity = 10;
        self->tactics_intensity = 10;
        self->skills_intensity = 10;
        self->goalkeeping_intensity = 0;
        return;
    case 4:
        self->skills_intensity = 50;
        self->fitness_intensity = 10;
        self->tactics_intensity = 10;
        self->shooting_intensity = 10;
        self->goalkeeping_intensity = 0;
        return;
    case 6:
        self->shooting_intensity = 0;
        self->fitness_intensity = 10;
        self->tactics_intensity = 10;
        self->skills_intensity = 10;
        self->goalkeeping_intensity = 50;
        return;
    case 0:
    case 7:
        self->fitness_intensity = 0;
        self->tactics_intensity = 0;
        self->shooting_intensity = 0;
        self->skills_intensity = 0;
        self->goalkeeping_intensity = 0;
        break;
    }
}

// fn_008b4f30 exact
void TrainingManager::set_intensity(s8 area, s8 value)
{
    *(s8 *)(area + (s32)this + 4) = value;
    this->field_93 = 0;
}

// fn_008b4f50 exact
u8 TrainingManager::get_intensity(s8 selector)
{
    TrainingManager *self = this;
    u32 index = (u32)(s32)(s8)selector;
    u8 intensity = *(u8 *)((u32)self + index + 4);
    return intensity;
}

// fn_008b4f60 exact
s32 TrainingManager::get_total_workload()
{
    s16 load_2 = (s32)((float)this->goalkeeping_intensity * 0.5) - (s32)((float)this->fitness_intensity * -1.3) - (s32)((float)this->skills_intensity * -0.5) - (s32)((float)this->shooting_intensity * -0.5) - (s32)((float)this->tactics_intensity * -0.5);
    return load_2 < 100 ? (s32)load_2 : 100;
}

// fn_008b5000 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u8 TrainingManager::list_players_on_schedule(LinkedList *out_list, TrainingEditSession *players_2, s32 compare)
{
    s8 count;
    s32 left;
    Person *person;
    s8 type;
    count = 0;
    if (compare != 0) {
        here::sort_array((s32)players_2, 50, 5, compare);
    }
    if (out_list != 0) {
        out_list->clear_list();
    }
    for (left = 50; left != 0; left--) {
        person = (Person *)*(s32 *)players_2;
        if (person != 0) {
            if (*(s8 *)((s32)players_2 + 4) == this->field_0 || (type = this->schedule_type) == -1 || (type == 0 && injury_manager->get_injury_state(person) == 2)) {
                if (out_list != 0) {
                    out_list->append_item((s32)players_2, 5);
                }
                count++;
            }
        }
        players_2 = (TrainingEditSession *)&players_2->field_5;
    }
    return count;
}

// fn_008b5090 exact
s32 TrainingManager::set_learning_position(s32 position)
{
    this->field_93 = 0;
    this->position_flags = this->position_flags & 0xdf80 | position;
    return 1;
}

// fn_008b50c0 exact
s32 TrainingManager::set_learning_side(s32 side)
{
    this->field_93 = 0;
    this->position_flags = this->position_flags & 0xb57f | side;
    return 1;
}

// fn_008b50f0 plays
void TrainingManager::set_standard_schedule_name()
{
    s32 *name;
    s8 kind = this->schedule_type;
    {
        char out[100];
        if (kind == -1) {
            {
                format_text(out, set_standard_schedule_name_text_1, empty_text);
            }
        } else {
            if (kind == 0) {
                {
                    format_text(out, set_standard_schedule_name_text_2, empty_text);
                }
            } else {
                if (kind == 1) {
                    {
                        format_text(out, set_standard_schedule_name_text_3, empty_text);
                    }
                } else if (kind == 2) {
                    {
                        format_text(out, set_standard_schedule_name_text_4, empty_text);
                    }
                } else {
                    if (kind == 3) {
                        {
                            format_text(out, set_standard_schedule_name_text_5, empty_text);
                        }
                    } else {
                        if (kind == 4) {
                            {
                                format_text(out, set_standard_schedule_name_text_6, empty_text);
                            }
                        } else if (kind == 5) {
                            {
                                format_text(out, set_standard_schedule_name_text_7, empty_text);
                            }
                        } else {
                            if (kind == 6) {
                                {
                                    format_text(out, set_standard_schedule_name_text_8, empty_text);
                                }
                            } else {
                                if (kind == 7) {
                                    {
                                        format_text(out, set_standard_schedule_name_text_9, empty_text);
                                    }
                                } else if (kind == 8) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
        name = (s32 *)((s32)this + 9);
        *name = 0;
        name[1] = 0;
        name[2] = 0;
        {
            copy_text_padded((char *)name, out, 11);
        }
    }
}
