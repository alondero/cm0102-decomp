// training_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008b0e70 exact
struct T {
    u32 fn_005fcb60(u32, u32, u8);
};

u32 TrainingManager::save_current_schedule(char *arg)
{
    TrainingManager *self = this;
    HumanManager *receiver;
    u32 index = (u32)(s32)self->field_7d9;
    u32 result = ((TrainingSchedule *)((u32)self + index * 155u + 0xfau))->save_schedule_file(arg);
    if (result == 0) {
        return 0;
    }
    receiver = human_managers;
    ((T *)receiver)->fn_005fcb60((u32)arg, 0, 3);
    return 1;
}

// fn_008b0ec0 plays
struct fn_008b4e10_005a53c0 { u8 body[0x9b]; fn_008b4e10_005a53c0(); ~fn_008b4e10_005a53c0() {} };
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
#pragma pack(push, 1)
struct fn_008b0ec0 { fn_008b4e10_005a53c0 m_0[167]; fn_008b0ec0(s32); };
#pragma pack(pop)
void before() {}

fn_008b0ec0::fn_008b0ec0(s32 file)
{
    u8 whole_frame[1152];
    TrainingManager *self = (TrainingManager *)this;
    u8 frame[4];
    s32 left;
    s32 entry;
    s32 next;
    s32 text_offset;
    s8 offset;
    s32 drive;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)*(u8 (*)[200])(s32)&whole_frame[4]) != 0) {
            offset = 0;
            if (*(s8 *)(u8 (*)[200])(s32)&whole_frame[4] != 0) {
                drive = (u32)*(u8 (*)[200])(s32)&whole_frame[4];
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[604], cd_executable_path_format, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[604], (FileSearch *)(u32)*(u8 (*)[276])(s32)&whole_frame[864], 0) != 0) {
                            close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[864]);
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
                    drive = (u32)*(u8 (*)[200])(s32)&whole_frame[4] + text_offset;
                } while (*(s8 *)((u32)*(u8 (*)[200])(s32)&whole_frame[4] + text_offset) != 0);
            }
        }
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], insert_cd_title);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], insert_cd_message);
        show_message((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], 1);
    }
}

// fn_008b1070 exact
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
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
    return fn_009462bb((u32)self, 0x9bu, 0xa7u, (u32)do_nothing);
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
    file = open_zip_entry(path, g_00a8ccc0, 0, 22, 4);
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
    flush_buffered((u32)&archive);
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
    file = open_zip_entry(path, g_00a8ccc0, 1, 22, 4);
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
    flush_buffered((u32)&buffered_file);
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
    s16 get_coaching_quality(s32, s32);  // fn_008b41d0
    void set_learning_progress_rate(s32, s32);  // fn_008b4450
    s8 get_position_aptitude(s32, s32);  // fn_008b4770
    s32 find_learning_records(s32, s32);  // fn_008b4b20
    s8 get_intensity(s32);  // fn_008b4f50
    s32 update_player_training(s32, s16);  // fn_008b1750
};
extern "C" s32 abs(s32);
#pragma pack(1)
namespace here {
    s32 fn_00945333(s32, s32, s32, s32) throw();
}

s32 T::update_player_training(s32 person, s16 force)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[4];
        char text_c[8];
        u8 unused_3[1036];
    } frame;
    TrainingManager *self = (TrainingManager *)this;
    PersonContract *result;
    s32 result_2;
    PersonContract *contract;
    TrainingManager *schedule;
    s32 person_count_2;
    PersonContract *value_2;
    s32 i;
    s32 value_3;
    char *text;
    s32 *pointer;
    s32 learning_records;
    s8 count;
    s32 count_2;
    u16 value_4;
    u16 weeks;
    Block156 *state;
    Player *player;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    s8 mood;
    StaffContracts *contract_2;
    s32 value_8;
    Injury *injury;
    s8 limit;
    s8 position_aptitude;
    s8 value_9;
    s32 value_10;
    s8 value_11;
    s16 value_12;
    s8 duty;
    s32 count_3;
    s8 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 keeper_schedule;
    s8 i_2;
    s8 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    Club *club;
    s8 value_24;
    s32 value_25;
    s32 learning_records_2;
    s32 value_26;
    s8 count_4;
    s32 value_27;
    Player *player_2;
    s32 value_28;
    s32 value_29;
    TrainingManager *training_manager_2;
    s32 value_30;
    Person *manager;
    Club *club_2;
    s8 value_31;
    s32 general_schedule;
    s32 value_32;
    s32 value_33;
    s8 value_34;
    s32 value_35;
    s32 value_36;
    s8 value_37;
    s32 value_38;
    PersonContract *result_3;
    value_25 = 0;
    general_schedule = 255;
    keeper_schedule = 255;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(training_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 394);
            result_3 = (PersonContract *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return (s32)result_3;
    }
    person_count_2 = person_count;
    if (((Person *)person)->id < person_count_2) {
        player = ((Person *)person)->player;
        if (player == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(training_manager_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 405);
                result_3 = (PersonContract *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return (s32)result_3;
        }
        *(s32 *)frame.text_c = 0;
        frame.text_c[4] = 0;
        state = (Block156 *)((s32)self->player_schedules + player->id * 6);
        schedule = (TrainingManager *)((T *)self)->get_player_schedule(person);
        if (schedule == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(training_manager_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 419);
                result_3 = (PersonContract *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return (s32)result_3;
        }
        contract = (PersonContract *)schedule;
        if ((s8)(state->field_5 & 32) == 0) {
            contract = (PersonContract *)contract_manager_2->find_contract((Person *)person);
            found_contract = contract;
            if (contract != 0) {
                contract = (PersonContract *)&clubs[(s32)contract->club_id];
                if (contract != 0) {
                    contract = (PersonContract *)(s32)club_of((Person *)person);
                    if (contract->field_cf != 0) {
                        value_38 = (s32)club_of((Person *)person);
                        contract = (PersonContract *)(person_count - 16);
                        if (*(s32 *)*(s32 *)(value_38 + 207) >= (s32)contract) {
                            club_2 = (Club *)(s32)club_of((Person *)person);
                            manager = club_2->manager;
                            i_2 = 0;
                            state->field_5 = state->field_5 | 32;
                            while (i_2 < 10) {
                                value_36 = person_count - manager->id - 1;
                                if (value_36 < 0 || value_36 >= 16) {
                                    REPORT_ERROR(training_manager_source, 1679);
                                    value_35 = 0;
                                } else {
                                    if (i_2 >= 0 && i_2 < 10) {
                                        value_37 = i_2;
                                    } else {
                                        value_37 = 1;
                                    }
                                    value_35 = value_37 * 155 + value_36 * 1550 + (s32)self + 1085;
                                }
                                if (*(s8 *)(value_35 + 21) == 6) {
                                    keeper_schedule = (u8)i_2;
                                } else {
                                    value_33 = person_count - manager->id - 1;
                                    if (value_33 < 0 || value_33 >= 16) {
                                        REPORT_ERROR(training_manager_source, 1679);
                                        value_32 = 0;
                                    } else {
                                        if (i_2 >= 0 && i_2 < 10) {
                                            value_34 = i_2;
                                        } else {
                                            value_34 = 1;
                                        }
                                        value_32 = value_34 * 155 + value_33 * 1550 + (s32)self + 1085;
                                    }
                                    if (*(s8 *)(value_32 + 21) == 1) {
                                        general_schedule = (u8)i_2;
                                    }
                                }
                                i_2++;
                            }
                            if (((Person *)person)->player->goalkeeper >= 15 && (s8)keeper_schedule != -1) {
                                state->schedule = keeper_schedule;
                            } else if ((s8)general_schedule != -1) {
                                state->schedule = general_schedule;
                            } else {
                                state->schedule = 1;
                            }
                            value_31 = state->schedule;
                            value_30 = person_count - manager->id - 1;
                            if (value_30 < 0 || value_30 >= 16) {
                                REPORT_ERROR(training_manager_source, 1679);
                                training_manager_2 = 0;
                            } else {
                                if (value_31 < 0 || value_31 >= 10) {
                                    value_31 = 1;
                                }
                                training_manager_2 = (TrainingManager *)(value_31 * 155 + value_30 * 1550 + (s32)self + 1085);
                            }
                            contract = (PersonContract *)((T *)injury_manager)->set_injury_record_level(person, training_manager_2->get_total_workload());
                        }
                    }
                }
            }
        }
        value_16 = keeper_schedule;
        weeks = self->training_week_count - state->field_1;
        if (weeks == 0 && force == 0) {
            return (s32)contract;
        }
        if ((s8)(state->field_5 & 32) != 0) {
            if (!(club_of((Person *)person) != 0 && (value_29 = (s32)club_of((Person *)person), *(s32 *)(value_29 + 207) != 0) && (value_28 = (s32)club_of((Person *)person), *(s32 *)*(s32 *)(value_28 + 207) >= person_count - 16))) {
                state->field_5 = state->field_5 & 223;
                ((T *)injury_manager)->set_injury_record_level(person, 50);
                player_2 = ((Person *)person)->player;
                value_27 = player_2->id;
                if (player_2->goalkeeper >= 15) {
                    *(s8 *)((s32)self->player_schedules + value_27 * 6) = 6;
                } else {
                    *(s8 *)((s32)self->player_schedules + value_27 * 6) = 1;
                }
                learning_records_2 = ((T *)self)->find_learning_records(person, (u32)&frame.value);
                count_4 = 0;
                if (learning_records_2 > 0) {
                    value_26 = 0;
                    do {
                        ((T *)self)->set_learning_progress_rate(frame.value + value_26 * 8, 0);
                        count_4++;
                        value_26 = count_4;
                    } while (value_26 < learning_records_2);
                }
                value_25 = 0;
            }
        }
        if (weeks > 30) {
            weeks = 30;
        }
        state->field_1 = self->training_week_count;
        learning_records = ((T *)self)->find_learning_records(person, (u32)&frame.value);
        value_24 = state->field_5;
        if ((s8)(value_24 & 16) != 0 && learning_records == value_25) {
            state->field_5 = value_24 & 239;
        }
        duty = 0;
        while (duty < 5) {
            value_22 = (u16)((T *)schedule)->get_intensity(duty) * 2 + 60;
            club = (Club *)(s32)club_of((Person *)person);
            value_21 = value_22 + (((T *)self)->get_coaching_quality((s32)club, duty) - 100) / 5;
            if ((s16)value_21 < 0) {
                value_20 = 0;
            } else {
                value_20 = 200;
                if ((s16)value_21 <= 200) {
                    value_20 = value_21;
                }
            }
            value_23 = ((Person *)person)->determination;
            value_19 = ((Person *)person)->professionalism / 3 - 6;
            if (duty == 0) {
                value_18 = state->field_3;
                value_17 = value_18 * 16;
                value_16 = value_17 >> 4;
            } else if (duty == 1) {
                value_17 = state->field_3;
                value_16 = value_17 >> 4;
            } else if (duty == 2) {
                value_18 = state->field_4;
                value_17 = value_18 * 16;
                value_16 = value_17 >> 4;
            } else if (duty == 3) {
                value_17 = state->field_4;
                value_16 = value_17 >> 4;
            } else if (duty == 4) {
                value_18 = state->field_5;
                value_17 = value_18 * 16;
                value_16 = value_17 >> 4;
            }
            if (weeks > 0) {
                count_3 = weeks;
                value_14 = (u32)frame.text_c + duty;
                do {
                    value_15 = value_16 + *(s8 *)value_14;
                    if (((Person *)person)->player->goalkeeper > 18) {
                        if (duty == 4) {
                            if (random_below(2) == 0) {
                            } else {
                                continue;
                            }
                        } else if (random_below(4) != 0) {
                            continue;
                        }
                    }
                    if ((s16)value_20 > 100 && random_below(-(s16)value_20 + 210) < 20 && value_15 < (s8)(value_23 / 3)) {
                        if (random_below(abs(value_15) * 2 + 14) < 10) {
                            value_13 = *(s8 *)value_14 + 1;
                        } else {
                            continue;
                        }
                    } else if ((s16)value_20 < 110 && random_below((s16)value_20 + 60) < 20 && value_15 > -7 && value_15 > value_19 && random_below(abs(value_15) * 2 + 14) < 10) {
                        value_13 = *(s8 *)value_14 - 1;
                    } else {
                        continue;
                    }
                    *(s8 *)value_14 = value_13;
                } while (--count_3 != 0);
            }
            duty++;
        }
        if (force != 0) {
            weeks = 1;
        } else {
            contract_2 = 0;
            value_12 = force;
            if (weeks == 0) {
                goto go_on_6;
            }
        }
        contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club((Person *)person, ((Person *)person)->club);
        value_12 = force;
    go_on_6:;
        count = 0;
        result_2 = 0;
        if (learning_records > 0) {
            value_5 = frame.value + 7;
            result_2 = 0;
            value_4 = weeks;
            do {
                if (value_4 > 0) {
                    count_2 = value_4;
                    do {
                        if ((value_12 == 0 || *(s16 *)(value_5 - 3) != value_12) && (value_7 = *(s8 *)value_5) <= 0) {
                            if (value_7 < 0 && random_below(abs(value_7)) < 5) {
                                value_6 = *(s8 *)(value_5 - 1) -= 2;
                                if (value_6 < 1) {
                                    *(s8 *)value_5 = 0;
                                    *(s8 *)(value_5 - 1) = 1;
                                    result_2 = 1;
                                }
                            }
                        } else {
                            if (random_below(*(s8 *)value_5) < 5) {
                                value_11 = *(s8 *)(value_5 - 1) += 2;
                                if (value_11 > 20) {
                                    value_10 = 20;
                                } else {
                                    value_10 = value_11;
                                }
                                *(s8 *)(value_5 - 1) = value_10;
                            }
                            if (contract_2 != 0 && (contract_2->field_45 & 0x8000) == 0) {
                                position_aptitude = ((T *)self)->get_position_aptitude(person, *(s16 *)(value_5 - 3));
                                value_9 = *(s8 *)value_5;
                                if (value_9 > 50 && random_below(-value_9 + 100) < 10 || position_aptitude < 12 && random_below(position_aptitude) < 2) {
                                    limit = ((Person *)person)->professionalism;
                                    if (limit < 15 && random_below(limit) < 10) {
                                        injury = injury_manager;
                                        if (injury != 0 && injury->get_injury_state((Person *)person) == 0) {
                                            contract_2->add_complaint(0x8000, 0);
                                            mood = contract_2->mood;
                                            value_8 = mood - 5;
                                            if (value_8 > 100) {
                                                contract_2->mood = 100;
                                            } else if (value_8 < -100) {
                                                contract_2->mood = -100;
                                            } else {
                                                contract_2->mood = mood - 5;
                                            }
                                            post_staff_unhappiness_news((Person *)person);
                                            contract_2 = 0;
                                        }
                                    }
                                }
                            }
                        }
                        count_2--;
                        value_12 = force;
                    } while (count_2 != 0);
                    value_4 = weeks;
                    value_12 = force;
                }
                count++;
                value_5 += 8;
            } while (count < learning_records);
        }
        ((T *)self)->apply_training_changes(person, (u32)frame.text_c);
        if (result_2 != 0) {
            value_2 = (PersonContract *)self->learning_record_count;
            for (i = 0; i < self->learning_record_count; i++) {
                value_3 = self->learning_record_count;
                text = self->learning_records;
                pointer = (s32 *)((s32)text + i * 8);
                if (*(s8 *)((s32)text + i * 8 + 7) == 0) {
                    *pointer = *(s32 *)((s32)text + value_3 * 8 - 8);
                    pointer[1] = *(s32 *)((s32)text + value_3 * 8 - 4);
                    self->learning_record_count--;
                }
            }
            result = (PersonContract *)self->learning_record_count;
            if (value_2 != result) {
                return here::fn_00945333((s32)self->learning_records, (s32)result, 8, (u32)compare_person_ids);
            }
            return (s32)result;
        }
        return result_2;
    }
    return person_count_2;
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
    void fn_00945333(s32, s32, s32, s32) throw();
}
struct T {

};

void TrainingManager::set_person_schedule(Person *person, s8 schedule)
{
    u8 whole_frame[512];
    char *records;
    s32 *record;
    Player *player;
    char *player_schedules;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            player_schedules = this->player_schedules;
            Block156 *schedule_entry = (Block156 *)(player->id * 6 + (s32)player_schedules);
            Block156 *state = schedule_entry;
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
                here::fn_00945333((s32)this->learning_records, new_count, 8, (u32)compare_person_ids);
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
    s32 fn_008b4f60();  // get_total_workload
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
                ((T *)*(s32 *)injury_manager)->set_injury_record_level(p, rec(club, slots[p->staff->id].type)->fn_008b4f60());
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
    s8 fn_00544410(s32, s32);
}

u32 TrainingManager::update_coach_assignments(Club *club, Person *manager)
{
    struct Frame {
        u8 unused[4];
        char text[24];
        s32 out_list[5];
    } frame;
    s32 rating;
    s8 duties;
    s8 value;
    s8 value_2;
    s32 non_player;
    s32 coach_slot;
    s8 coach_index;
    s8 value_5;
    CoachAssignment *coaches;
    s8 count;
    Person *coach;
    s32 staff_count;
    s8 j;
    Person *club_manager;
    s32 coach_id;
    CoachAssignment *entry;
    s32 is_human_club_2;
    s32 is_managed_by_human_2;
    s32 left;
    s32 left_2;
    s8 *count_2;
    CoachAssignment *value_6;
    s8 average_ability;
    NonPlayer *abilities;
    s32 coach_person_id;
    s8 tactics_rating;
    u32 count_3;
    s32 left_3;
    s8 *count_4;
    s32 value_10;
    s32 value_11;
    s32 left_4;
    s32 value_12;
    s32 value_13;
    *(s32 *)&frame.text[4] = 0x3f800000;
    *(s32 *)&frame.text[8] = 0x3f99999a;
    *(s32 *)&frame.text[12] = 0x3fb33333;
    *(s32 *)&frame.text[16] = 0x3fcccccd;
    *(s32 *)&frame.text[20] = 0x40000000;
    if (manager == 0) {
        is_managed_by_human_2 = is_managed_by_human(club, 1, 1, 0, 0);
        if (is_managed_by_human_2 == 0) {
            return is_managed_by_human_2;
        }
    }
    is_human_club_2 = is_human_club(club);
    if (is_human_club_2 == 0) {
        if (manager == 0) {
            manager = club->manager;
        }
        coaches = get_manager_coach_block(manager);
        club_manager = get_assistant_manager(club);
        staff_count = get_club_coaches(club, (u32)frame.out_list);
        entry = coaches;
        for (left_4 = 6; left_4 != 0; left_4--) {
            coach_id = entry->coach_id;
            if (coach_id != -1) {
                staff_count = coach_id * 55;
                if (*(s32 *)(*(s32 *)&persons + staff_count * 2 + 105) == 0) {
                    staff_count = (s32)&entry->field_4;
                    entry->coach_id = -1;
                    *(s32 *)staff_count = 0;
                    *(s8 *)(staff_count + 4) = 0;
                } else {
                    j = -1;
                    value_13 = 0;
                    while (value_13 == 0) {
                        if (j == -1) {
                            staff_count = (s32)club_manager;
                        } else {
                            staff_count = frame.out_list[j];
                        }
                        if (staff_count != 0 && *(s32 *)staff_count == coach_id) {
                            value_13 = 1;
                        }
                        j++;
                        if (j >= 5) {
                            if (value_13 == 0) {
                                value_12 = (s32)&entry->field_4;
                                entry->coach_id = -1;
                                *(s32 *)value_12 = 0;
                                *(s8 *)(value_12 + 4) = 0;
                            }
                            break;
                        }
                    }
                }
            }
            entry++;
        }
        non_player = 255;
        value_2 = -1;
        do {
            if ((s8)non_player == -1) {
                coach = club_manager;
            } else {
                non_player = (s8)non_player;
                coach = (Person *)frame.out_list[non_player];
            }
            if (coach != 0) {
                non_player = (s32)coach->non_player;
                if (non_player != 0) {
                    count = 0;
                    value_11 = 0;
                    while (value_11 == 0) {
                        non_player = count;
                        if (coach->id == coaches[non_player].coach_id) {
                            value_11 = 1;
                        }
                        count++;
                        if (count >= 6) {
                            if (value_11 == 0) {
                                coach_index = 0;
                                do {
                                    if (coaches[coach_index].coach_id == -1) {
                                        coach_slot = (s32)&coaches[coach_index];
                                        *(s32 *)coach_slot = coach->id;
                                        non_player = coach_slot + 4;
                                        *(s32 *)non_player = 0x1010101;
                                        *(s8 *)(non_player + 4) = 1;
                                        break;
                                    }
                                    value_5 = coach_index + 1;
                                    non_player = (u8)value_5;
                                    coach_index = value_5;
                                } while (value_5 < 6);
                            }
                            break;
                        }
                    }
                }
            }
            value = value_2 + 1;
            non_player = (u8)value;
            value_2 = value;
        } while (value < 5);
        rating = (u8)value;
        for (left = 6; left != 0; left--) {
            coach_person_id = coaches->coach_id;
            if (coach_person_id != -1) {
                abilities = (NonPlayer *)*(s32 *)(*(s32 *)&persons + coach_person_id * 110 + 105);
                if (abilities == 0) {
                    value_10 = (s32)&coaches->field_4;
                    coaches->coach_id = -1;
                    *(s32 *)value_10 = 0;
                    *(s8 *)(value_10 + 4) = 0;
                } else {
                    duties = 0;
                    count_2 = &coaches->field_4;
                    count_4 = count_2;
                    for (left_3 = 5; left_3 != 0; left_3--) {
                        if (*count_4 != 0) {
                            duties++;
                        }
                        count_4++;
                    }
                    count_3 = 0;
                    value_6 = coaches;
                    for (left_2 = 5; left_2 != 0; left_2--) {
                        average_ability = rating;
                        if (*count_2 != 0) {
                            switch ((s32)count_3) {
                            case 2:
                                average_ability = (here::fn_00544410((s32)abilities, abilities->coaching) + abilities->coaching_technique + abilities->attacking) / 3;
                                break;
                            case 1:
                                tactics_rating = here::fn_00544410((s32)abilities, abilities->tactics);
                                average_ability = (tactics_rating + here::fn_00544410((s32)abilities, abilities->coaching) + abilities->coaching_technique) / 3;
                                break;
                            case 3:
                                average_ability = (here::fn_00544410((s32)abilities, abilities->coaching) + abilities->coaching_technique) / 2;
                                break;
                            case 0:
                                average_ability = (here::fn_00544410((s32)abilities, abilities->coaching) - abilities->coaching_technique + 21) / 2;
                                break;
                            case 4:
                                average_ability = here::fn_00544410((s32)abilities, abilities->coaching_goalkeepers);
                                break;
                            }
                            *(s32 *)frame.text = average_ability;
                            rating = (s32)((double)*(s32 *)frame.text / ((float *)frame.text)[duties]);
                            if ((s8)rating < 1) {
                                rating = 1;
                            } else if ((s8)rating > 20) {
                                rating = 20;
                            }
                            *count_2 = rating;
                            value_6 = coaches;
                        }
                        count_3++;
                        count_2++;
                    }
                    coaches = value_6;
                }
            }
            coaches++;
        }
        return rating;
    }
    return is_human_club_2;
}

// fn_008b2be0 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(1)

void TrainingManager::apply_training_changes(Person *person, s32 changes)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    s32 learning_records;
    s32 i;
    Player *player;
    s8 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s8 count_2;
    u32 value_5;
    u32 value_6;
    s8 *state;
    s32 one_on_ones;
    s32 value_7;
    s8 value_8;
    s8 value_9;
    s32 handling;
    s32 positioning;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s32 teamwork;
    s32 movement;
    s32 marking;
    s32 decisions;
    s32 penalties;
    s32 value_14;
    s8 other_delta;
    s8 other_target;
    s32 long_shots;
    s32 value_15;
    s32 finishing;
    s32 strength;
    s32 value_16;
    s8 fitness_delta;
    s8 fitness_target;
    s32 stamina;
    s32 reflexes;
    s32 value_17;
    s32 pace;
    s32 value_18;
    s32 natural_fitness;
    s32 jumping;
    s32 value_19;
    s32 agility;
    s32 acceleration;
    s32 throw_ins;
    s32 value_20;
    s32 value_21;
    s8 delta;
    s8 target;
    s32 technique;
    s32 tackling;
    s32 passing;
    s32 heading;
    s32 free_kicks;
    s32 dribbling;
    s32 crossing;
    s32 corners;
    count = 0;
    value_2 = 0;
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
        state = (s8 *)((s32)this->player_schedules + player->id * 6);
        target = *(s8 *)(changes + 3);
        if (target != 0) {
            delta = (target + (state[4] >> 4)) / 2 - (state[4] >> 4) / 2;
            if (delta != 0) {
                value_21 = delta;
                corners = player->corners + value_21;
                if (corners < 1) {
                    corners = 1;
                } else if (corners > 20) {
                    corners = 20;
                }
                player->corners = corners;
                value_20 = value_21 * 6;
                crossing = player->crossing + value_20;
                if (crossing < -125) {
                    crossing = -125;
                } else if (crossing > 125) {
                    crossing = 125;
                }
                player->crossing = crossing;
                dribbling = player->dribbling + value_20;
                if (dribbling < -125) {
                    dribbling = -125;
                } else if (dribbling > 125) {
                    dribbling = 125;
                }
                player->dribbling = dribbling;
                free_kicks = player->free_kicks + value_21;
                if (free_kicks < 1) {
                    free_kicks = 1;
                } else if (free_kicks > 20) {
                    free_kicks = 20;
                }
                player->free_kicks = free_kicks;
                heading = player->heading + value_20;
                if (heading < -125) {
                    heading = -125;
                } else if (heading > 125) {
                    heading = 125;
                }
                player->heading = heading;
                passing = player->passing + value_20;
                if (passing < -125) {
                    passing = -125;
                } else if (passing > 125) {
                    passing = 125;
                }
                player->passing = passing;
                tackling = player->tackling + value_20;
                if (tackling < -125) {
                    tackling = -125;
                } else if (tackling > 125) {
                    tackling = 125;
                }
                player->tackling = tackling;
                technique = player->technique + value_21;
                if (technique < 1) {
                    technique = 1;
                } else if (technique > 20) {
                    technique = 20;
                }
                throw_ins = value_20 + player->throw_ins;
                player->technique = technique;
                if (throw_ins < -125) {
                    throw_ins = -125;
                } else if (throw_ins > 125) {
                    throw_ins = 125;
                }
                player->throw_ins = throw_ins;
            }
            state[4] = (state[4] & 240) + *(s8 *)(changes + 3) * 16 ^ ((Bits0_4 *)(state + 4))->field;
        }
        fitness_target = *(s8 *)changes;
        if (fitness_target != 0) {
            fitness_delta = (fitness_target + ((s8)(state[3] * 16) >> 4)) / 2 - ((s8)(state[3] * 16) >> 4) / 2;
            if (fitness_delta != 0) {
                value_16 = fitness_delta;
                acceleration = player->acceleration + value_16;
                if (acceleration < 1) {
                    acceleration = 1;
                } else if (acceleration > 20) {
                    acceleration = 20;
                }
                player->acceleration = acceleration;
                agility = player->agility + value_16;
                if (agility < 1) {
                    agility = 1;
                } else if (agility > 20) {
                    agility = 20;
                }
                value_19 = (s32)&player->jumping;
                player->agility = agility;
                jumping = *(s8 *)value_19 + value_16;
                if (jumping < 1) {
                    jumping = 1;
                } else if (jumping > 20) {
                    jumping = 20;
                }
                player->jumping = jumping;
                natural_fitness = player->natural_fitness + value_16;
                if (natural_fitness < 1) {
                    natural_fitness = 1;
                } else if (natural_fitness > 20) {
                    natural_fitness = 20;
                }
                value_18 = (s32)&player->pace;
                player->natural_fitness = natural_fitness;
                pace = *(s8 *)value_18 + value_16;
                if (pace < 1) {
                    pace = 1;
                } else if (pace > 20) {
                    pace = 20;
                }
                value_17 = (s32)&player->reflexes;
                player->pace = pace;
                reflexes = *(s8 *)value_17 + value_16 * 6;
                if (reflexes < -125) {
                    reflexes = -125;
                } else if (reflexes > 125) {
                    reflexes = 125;
                }
                player->reflexes = reflexes;
                stamina = player->stamina + value_16;
                if (stamina < 1) {
                    stamina = 1;
                } else if (stamina > 20) {
                    stamina = 20;
                }
                strength = value_16 + player->strength;
                player->stamina = stamina;
                if (strength < 1) {
                    strength = 1;
                } else if (strength > 20) {
                    strength = 20;
                }
                player->strength = strength;
            }
            ((Bits0_4 *)(state + 3))->field = ((s8)(state[3] * 16) >> 4) + *(s8 *)changes;
        }
        other_target = *(s8 *)(changes + 2);
        if (other_target != 0) {
            other_delta = (other_target + ((s8)(state[4] * 16) >> 4)) / 2 - ((s8)(state[4] * 16) >> 4) / 2;
            if (other_delta != 0) {
                value_14 = other_delta * 6;
                finishing = player->finishing + value_14;
                if (finishing < -125) {
                    finishing = -125;
                } else if (finishing > 125) {
                    finishing = 125;
                }
                value_15 = (s32)&player->long_shots;
                player->finishing = finishing;
                long_shots = *(s8 *)value_15 + value_14;
                if (long_shots < -125) {
                    long_shots = -125;
                } else if (long_shots > 125) {
                    long_shots = 125;
                }
                player->long_shots = long_shots;
                penalties = value_14 + player->penalties;
                if (penalties < -125) {
                    penalties = -125;
                } else if (penalties > 125) {
                    penalties = 125;
                }
                player->penalties = penalties;
            }
            ((Bits0_4 *)(state + 4))->field = ((s8)(state[4] * 16) >> 4) + *(s8 *)(changes + 2);
        }
        value_13 = *(s8 *)(changes + 1);
        if (value_13 != 0) {
            value_12 = (value_13 + (state[3] >> 4)) / 2 - (state[3] >> 4) / 2;
            if (value_12 != 0) {
                value_11 = value_12;
                value_10 = value_11 * 6;
                decisions = player->decisions + value_10;
                if (decisions < -125) {
                    decisions = -125;
                } else if (decisions > 125) {
                    decisions = 125;
                }
                player->decisions = decisions;
                marking = player->marking + value_10;
                if (marking < -125) {
                    marking = -125;
                } else if (marking > 125) {
                    marking = 125;
                }
                player->marking = marking;
                movement = player->movement + value_10;
                if (movement < -125) {
                    movement = -125;
                } else if (movement > 125) {
                    movement = 125;
                }
                player->movement = movement;
                teamwork = player->teamwork + value_11;
                if (teamwork < 1) {
                    teamwork = 1;
                } else if (teamwork > 20) {
                    teamwork = 20;
                }
                positioning = value_10 + player->positioning;
                player->teamwork = teamwork;
                if (positioning < -125) {
                    positioning = -125;
                } else if (positioning > 125) {
                    positioning = 125;
                }
                player->positioning = positioning;
            }
            state[3] = *(s8 *)(changes + 1) * 16 + (state[3] & 240) ^ ((Bits0_4 *)(state + 3))->field;
        }
        value_9 = *(s8 *)(changes + 4);
        if (value_9 != 0) {
            value_8 = (value_9 + ((s8)(state[5] * 16) >> 4)) / 2 - ((s8)(state[5] * 16) >> 4) / 2;
            if (value_8 != 0) {
                value_7 = value_8 * 6;
                handling = player->handling + value_7;
                if (handling < -125) {
                    handling = -125;
                } else if (handling > 125) {
                    handling = 125;
                }
                player->handling = handling;
                one_on_ones = value_7 + player->one_on_ones;
                if (one_on_ones < -125) {
                    one_on_ones = -125;
                } else if (one_on_ones > 125) {
                    one_on_ones = 125;
                }
                player->one_on_ones = one_on_ones;
            }
            ((Bits0_4 *)(state + 5))->field = ((s8)(state[5] * 16) >> 4) + *(s8 *)(changes + 4);
        }
        learning_records = find_learning_records(person, (u32)&frame.value);
        if (learning_records > 0) {
            count_2 = 1;
            if (player->goalkeeper < 15) {
                count_2 = 0;
            }
            if (player->sweeper >= 15) {
                count_2++;
            }
            if (player->defender >= 15) {
                count_2++;
            }
            if (player->defensive_midfielder >= 15) {
                count_2++;
            }
            if (player->midfielder >= 15) {
                count_2++;
            }
            if (player->attacking_midfielder >= 15) {
                count_2++;
            }
            if (player->attacker >= 15) {
                count_2++;
            }
            if (player->left_side >= 15) {
                value_2 = 1;
            }
            count = value_2;
            if (player->central >= 15) {
                count = value_2 + 1;
            }
            if (player->right_side >= 15) {
                count++;
            }
        } else {
            count_2 = 0;
        }
        for (i = 0; i < learning_records; i++) {
            value_4 = frame.value;
            value_3 = *(s16 *)(value_4 + i * 8 + 4);
            if (*(s8 *)(value_4 + i * 8 + 6) >= 15) {
                if (value_3 <= 32) {
                    if (value_3 != 32) {
                        value_6 = value_3 - 1;
                        switch ((s32)value_6) {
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
                } else if (value_3 <= 512) {
                    switch (value_3) {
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
                } else if (value_3 == 2048) {
                    player->right_side = 20;
                }
            } else if (value_3 <= 32) {
                if (value_3 != 32) {
                    value_5 = value_3 - 1;
                    switch ((s32)value_5) {
                    case 0:
                        if (count_2 > 1) {
                            player->goalkeeper = 1;
                            count_2--;
                        }
                        break;
                    case 1:
                        if (count_2 > 1) {
                            player->sweeper = 1;
                            count_2--;
                        }
                        break;
                    case 3:
                        if (count_2 > 1) {
                            player->defender = 1;
                            count_2--;
                        }
                        break;
                    case 7:
                        if (count_2 > 1) {
                            player->defensive_midfielder = 1;
                            count_2--;
                        }
                        break;
                    case 15:
                        if (count_2 > 1) {
                            player->midfielder = 1;
                            count_2--;
                        }
                        break;
                    }
                } else if (count_2 > 1) {
                    player->attacking_midfielder = 1;
                    count_2--;
                }
            } else {
                if (value_3 <= 512) {
                    switch (value_3) {
                    case 128:
                        if (count > 1) {
                            player->left_side = 1;
                        } else {
                            continue;
                        }
                        break;
                    case 64:
                        if (count_2 > 1) {
                            player->attacker = 1;
                            count_2--;
                        }
                        continue;
                    case 512:
                        if (count > 1) {
                            player->central = 1;
                        } else {
                            continue;
                        }
                        break;
                    default:
                        continue;
                    }
                } else if (value_3 == 2048 && count > 1) {
                    player->right_side = 1;
                } else {
                    continue;
                }
                count--;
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
    s8 value;
    s8 *state;
    Player *player;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            state = (s8 *)((s32)this->player_schedules + player->id * 6);
            if (redo != 0) {
                s8 value_2 = g_00de1f40;
                changes[0] = g_00de1f3f;
                s8 value_3 = g_00de1f3d;
                changes[1] = value_2;
                s8 value_4 = g_00de1f3c;
                changes[2] = value_3;
                value = g_00de1f3e;
                changes[3] = value_4;
                changes[4] = value;
            } else {
                g_00de1f3f = (s8)(state[3] * 16) >> 4;
                g_00de1f40 = state[3] >> 4;
                g_00de1f3d = (s8)(state[4] * 16) >> 4;
                g_00de1f3c = state[4] >> 4;
                g_00de1f3e = (s8)(state[5] * 16) >> 4;
                changes[0] = -((s8)(state[3] * 16) >> 4);
                changes[1] = -(state[3] >> 4);
                changes[2] = -((s8)(state[4] * 16) >> 4);
                changes[3] = -(state[4] >> 4);
                value = -((s8)(state[5] * 16) >> 4);
                changes[4] = value;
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
            s8 value = *(s8 *)&changes[2];
            s8 value_2 = *(s8 *)&changes[1];
            *(s8 *)changes = -*(s8 *)changes;
            s8 value_3 = *(s8 *)&changes[3];
            *(s8 *)&changes[1] = -value_2;
            s8 value_4 = *(s8 *)&changes[4];
            *(s8 *)&changes[2] = -value;
            *(s8 *)&changes[3] = -value_3;
            *(s8 *)&changes[4] = -value_4;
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
    Person *contract;
    Person *contract_2;
    if (person != 0 && person->player != 0) {
        contract_2 = (Person *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract_2;
        if (contract_2 != 0 && &clubs[(s32)contract_2->first_name] != 0) {
            contract = (Person *)contract_manager_2->find_contract(person);
            found_contract = (PersonContract *)contract;
            if (contract != 0) {
                club = &clubs[(s32)contract->first_name];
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
    char *result_2;
    result_2 = (char *)allocate_zeroed(player_count, 6);
    this->player_schedules = result_2;
    if (result_2 == 0) {
        split_path(training_manager_source, result_2, result_2, file_name, file_type);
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
    void fn_005e8290(s32, s32, s32);
    s32 fn_0090d130();
    void fn_00944c9f(s32, s32, ...) throw();
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
}
__forceinline T *at(T *self, s32 record, s32 column)
{
    s32 row = *(s32 *)&person_count - *(s32 *)record - 1;
    if (row < 0 || row >= 16) {
        u8 file_name[256];
        u8 file_type[256];
        here::fn_00944cff((u32)(((((u8 *)&training_manager_source)))), 0, 0, (s32)file_name, (s32)file_type);
        here::fn_00944c9f((u32)(((((u8 *)&message_text)))), (u32)(((((u8 *)&error_format)))), here::fn_0090d130(), file_name, file_type, 1679);
        here::fn_005e8290((u32)(((((u8 *)&error_title)))), (u32)(((((u8 *)&message_text)))), 0);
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
            if (*(s32 *)(offset + (s32)coaches) != -1) {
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
    Block153 *record;
    s32 table_base;
    s16 record_flags;
    s8 record_level;
    s16 position;
    TrainingManager *schedule;
    s32 found;
    s32 i;
    Block153 *record_2;
    s32 value_4;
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
            value_4 = *(s32 *)out_first;
            record_2 = (Block153 *)(value_4 + i * 8);
            other_flags = *(s16 *)(value_4 + i * 8 + 4);
            if (other_flags == position) {
                found = 1;
                found = 1;
                if (record_2->field_7 < 0) {
                    set_learning_progress_rate(record_2, 1);
                }
            } else {
                if ((s16)(other_flags & 0x207f) != 0 && record_2->field_7 > 0) {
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
        set_learning_progress_rate((Block153 *)&out_first[12], 1);
        add_learning_record((u32)&out_first[12]);
    }
    j = 0;
    side = *(s16 *)(*(s32 *)&out_first[8] + 22) & 0x4a80;
    if (record_count > 0) {
        do {
            table_base = *(s32 *)out_first;
            record = (Block153 *)(table_base + j * 8);
            record_flags = *(s16 *)(table_base + j * 8 + 4);
            if (record_flags == side) {
                record_level = record->field_7;
                *(s32 *)&out_first[4] = 1;
                if (record_level < 0) {
                    set_learning_progress_rate(record, 1);
                }
            } else {
                if ((s16)(record_flags & 0x4a80) != 0 && record->field_7 > 0) {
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
        set_learning_progress_rate((Block153 *)&out_first[12], 1);
        add_learning_record((u32)&out_first[12]);
    }
}

// fn_008b4450 plays alone
#include "game.h"
struct T {
    s8 get_position_aptitude(s32, s32);  // fn_008b4770
};

void TrainingManager::set_learning_progress_rate(Block153 *record, s32 improving)
{
    u8 whole_frame[512];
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
    person_3 = (Person *)*(s32 *)&persons;
    person_2 = &person_3[record->field_0];
    person = person_2;
    player = person_2->player;
    if (player == 0) {
        REPORT_ERROR(training_manager_source, 2058);
        record->field_7 = 0;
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
    age = *(s8 *)&person->year_of_birth;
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
            record->field_7 = 5;
            return;
        }
        if (chance > 120) {
            record->field_7 = 7;
            return;
        }
        if (chance > 90) {
            record->field_7 = 10;
            return;
        }
        if (chance > 60) {
            record->field_7 = 20;
            return;
        }
        if (chance > 40) {
            record->field_7 = 30;
            return;
        }
        if (chance > 20) {
            record->field_7 = 40;
            return;
        }
        record->field_7 = 80;
        return;
    }
    if (chance > 150) {
        record->field_7 = -80;
        return;
    }
    if (chance > 120) {
        record->field_7 = -40;
        return;
    }
    if (chance > 90) {
        record->field_7 = -30;
        return;
    }
    if (chance > 60) {
        record->field_7 = -20;
        return;
    }
    if (chance > 40) {
        record->field_7 = -10;
        return;
    }
    if (chance > 20) {
        record->field_7 = -7;
        return;
    }
    record->field_7 = -5;
}

// fn_008b4770 plays alone
#include "game.h"
namespace here {
    s8 fn_00544380(s32, s32);
}

u32 TrainingManager::get_position_aptitude(Person *person, s16 position)
{
    u8 whole_frame[512];
    TrainingManager *self = this;
    Player *player;
    s32 aptitude_total;
    s8 movement_skill;
    s8 passing_skill;
    s32 value_4;
    s8 tackling_skill;
    s8 positioning_skill;
    u32 position_index;
    player = person->player;
    if (position <= 32) {
        if (position != 32) {
            position_index = position - 1;
            switch ((s32)position_index) {
            case 0:
                positioning_skill = here::fn_00544380((s32)player, player->positioning);
                return (player->one_on_ones + positioning_skill + here::fn_00544380((s32)player, player->handling) + person->adaptability) / 4;
            case 1:
            case 3:
                tackling_skill = here::fn_00544380((s32)player, player->tackling);
                value_4 = tackling_skill + here::fn_00544380((s32)player, player->positioning);
                return (person->adaptability + value_4 + here::fn_00544380((s32)player, player->marking)) / 4;
            case 7:
            case 15:
                break;
            default:
                REPORT_ERROR(training_manager_source, 2373);
                return 0;
            }
        }
        passing_skill = here::fn_00544380((s32)player, player->passing);
        aptitude_total = passing_skill + here::fn_00544380((s32)player, player->marking) + person->adaptability + player->technique + player->teamwork;
    } else if (position <= 512) {
        switch (position) {
        case 128:
            return (person->adaptability + player->left_foot) / 2;
        case 64:
            movement_skill = here::fn_00544380((s32)player, player->movement);
            aptitude_total = movement_skill + here::fn_00544380((s32)player, player->finishing) + person->adaptability + player->technique + player->pace;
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
    s32 fn_005b7d20(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 TrainingManager::add_learning_record(s32 record)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    char *allocate_2;
    char *records;
    s32 positions = here::fn_005b7d20((s32)persons[*(s32 *)record].player);
    if ((s16)(*(s16 *)(record + 4) & positions) == 0) {
        s32 capacity = this->learning_capacity;
        if (capacity == this->learning_record_count) {
            records = this->learning_records;
            s32 new_capacity = capacity + 10;
            this->learning_capacity = new_capacity;
            if (records == 0) {
                allocate_2 = (char *)allocate(new_capacity * 8);
            } else {
                allocate_2 = (char *)fn_00945667((s32)records, new_capacity * 8);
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
        here::fn_00945333((s32)this->learning_records, this->learning_record_count, 8, (u32)compare_person_ids);
        s32 result_2 = (s32)this->player_schedules + persons[*(s32 *)record].player->id * 6 + 5;
        *(s8 *)result_2 = *(s8 *)result_2 | 16;
        return result_2;
    }
    return positions;
}

// fn_008b4b20 exact
namespace here {
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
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
    match = (s32 *)here::fn_00946464((u32)values, (s32)this->learning_records, this->learning_record_count, 8, (u32)compare_person_ids);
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
    ((TransferManager2 *)((u32)self + 0x18u))->construct_schedule_header();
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
        self->field_8 = 0;
        self->field_4 = 25;
        self->field_5 = 25;
        self->field_6 = 25;
        self->field_7 = 25;
        return;
    case 2:
        self->field_4 = 50;
        self->field_5 = 10;
        self->field_6 = 10;
        self->field_7 = 10;
        self->field_8 = 0;
        return;
    case 5:
        self->field_5 = 50;
        self->field_4 = 10;
        self->field_6 = 10;
        self->field_7 = 10;
        self->field_8 = 0;
        return;
    case 3:
        self->field_6 = 50;
        self->field_4 = 10;
        self->field_5 = 10;
        self->field_7 = 10;
        self->field_8 = 0;
        return;
    case 4:
        self->field_7 = 50;
        self->field_4 = 10;
        self->field_5 = 10;
        self->field_6 = 10;
        self->field_8 = 0;
        return;
    case 6:
        self->field_6 = 0;
        self->field_4 = 10;
        self->field_5 = 10;
        self->field_7 = 10;
        self->field_8 = 50;
        return;
    case 0:
    case 7:
        self->field_4 = 0;
        self->field_5 = 0;
        self->field_6 = 0;
        self->field_7 = 0;
        self->field_8 = 0;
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
u8 TrainingManager::get_intensity(u32 selector)
{
    TrainingManager *self = this;
    u32 index = (u32)(s32)(s8)selector;
    u8 intensity = *(u8 *)((u32)self + index + 4);
    return intensity;
}

// fn_008b4f60 exact
s32 TrainingManager::get_total_workload()
{
    s16 load_2 = (s32)((float)this->field_8 * 0.5) - (s32)((float)this->field_4 * -1.3) - (s32)((float)this->field_7 * -0.5) - (s32)((float)this->field_6 * -0.5) - (s32)((float)this->field_5 * -0.5);
    return load_2 < 100 ? (s32)load_2 : 100;
}

// fn_008b5000 exact
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u8 TrainingManager::list_players_on_schedule(LinkedList *out_list, TrainingEditSession *players_2, s32 compare)
{
    s8 count;
    s32 left;
    Person *person;
    s8 type;
    count = 0;
    if (compare != 0) {
        here::fn_00945333((s32)players_2, 50, 5, compare);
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
s32 TrainingManager::set_learning_position(s16 position)
{
    this->field_93 = 0;
    this->position_flags = this->position_flags & 0xdf80 | position;
    return 1;
}

// fn_008b50c0 exact
s32 TrainingManager::set_learning_side(s16 side)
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
                format_text(out, g_00a8ce94, empty_text);
            }
        } else {
            if (kind == 0) {
                {
                    format_text(out, g_00a8ce64, empty_text);
                }
            } else {
                if (kind == 1) {
                    {
                        format_text(out, g_00a8ce1c, empty_text);
                    }
                } else if (kind == 2) {
                    {
                        format_text(out, g_00a8cdf0, empty_text);
                    }
                } else {
                    if (kind == 3) {
                        {
                            format_text(out, g_00a8cdc4, empty_text);
                        }
                    } else {
                        if (kind == 4) {
                            {
                                format_text(out, g_00a8cd9c, empty_text);
                            }
                        } else if (kind == 5) {
                            {
                                format_text(out, g_00a8cd70, empty_text);
                            }
                        } else {
                            if (kind == 6) {
                                {
                                    format_text(out, g_00a8cd48, empty_text);
                                }
                            } else {
                                if (kind == 7) {
                                    {
                                        format_text(out, g_00a8cd04, empty_text);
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
            fn_009466d0((char *)name, out, 11);
        }
    }
}
