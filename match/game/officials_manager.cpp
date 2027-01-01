// officials_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0079b040 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_by_name(s32 first, s32 second)
{
    R *x = (R *)officials + *(s32 *)first;
    R *y = (R *)officials + *(s32 *)second;
    return compare_text_folded((char *)x->name, (char *)y->name, 1, 0);
}

// fn_0079b090 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_by_name_reversed(s32 first, s32 second)
{
    { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)y->name, (char *)x->name, 1, 0); }
}

// fn_0079b0e0 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_fewest_games(s32 first, s32 second)
{
    s16 first_games = *(s16 *)(first + 12);
    s16 second_games = *(s16 *)(second + 12);
    if (first_games == second_games) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return first_games - second_games;
}

// fn_0079b150 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_most_games(s32 first, s32 second)
{
    s16 first_games = *(s16 *)(first + 12);
    s16 second_games = *(s16 *)(second + 12);
    if (first_games == second_games) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return second_games - first_games;
}

// fn_0079b1c0 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_fewest_reds(s32 first, s32 second)
{
    if (((u8 *)first)[15] == ((u8 *)second)[15]) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return ((u8 *)first)[15] - ((u8 *)second)[15];
}

// fn_0079b230 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_fewest_reds_officials_manager(s32 first, s32 second)
{
    if (((u8 *)first)[15] == ((u8 *)second)[15]) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return ((u8 *)second)[15] - ((u8 *)first)[15];
}

// fn_0079b2a0 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_fewest_games_officials_manager(s32 first, s32 second)
{
    s16 first_games = *(s16 *)(first + 8);
    s16 second_games = *(s16 *)(second + 8);
    if (first_games == second_games) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return first_games - second_games;
}

// fn_0079b310 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_most_games_officials_manager(s32 first, s32 second)
{
    s16 first_games = *(s16 *)(first + 8);
    s16 second_games = *(s16 *)(second + 8);
    if (first_games == second_games) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return second_games - first_games;
}

// fn_0079b380 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_best_rating(s32 first, s32 second)
{
    if (*(float *)(first + 4) == *(float *)(second + 4)) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    if (*(float *)(first + 4) > *(float *)(second + 4)) {
        return -1;
    }
    if (*(float *)(first + 4) < *(float *)(second + 4)) {
        return 1;
    }
    return 0;
}

// fn_0079b410 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_worst_rating(s32 first, s32 second)
{
    if (*(float *)(first + 4) == *(float *)(second + 4)) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    if (*(float *)(first + 4) < *(float *)(second + 4)) {
        return -1;
    }
    if (*(float *)(first + 4) > *(float *)(second + 4)) {
        return 1;
    }
    return 0;
}

// fn_0079b4a0 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_harshest_first(s32 first, s32 second)
{
    s8 first_harshness = *(s8 *)(first + 14);
    s8 second_harshness = *(s8 *)(second + 14);
    if (first_harshness == second_harshness) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return first_harshness - second_harshness;
}

// fn_0079b510 exact
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)

s32 compare_officials_lenient_first(s32 first, s32 second)
{
    s8 first_harshness = *(s8 *)(first + 14);
    s8 second_harshness = *(s8 *)(second + 14);
    if (first_harshness == second_harshness) {
        { R *x = (R *)officials + *(s32 *)first; R *y = (R *)officials + *(s32 *)second; return compare_text_folded((char *)x->name, (char *)y->name, 1, 0); }
    }
    return second_harshness - first_harshness;
}

// fn_0079b580 exact
struct T {
    s32 set_up_officials(s32);  // fn_0079b580
};
#include "disc.h"

s32 T::set_up_officials(s32 save_file)
{
    OfficialsManager *self = (OfficialsManager *)this;
    char unused[200];
    char unused_2[200];
    char unused_3[200];
    char unused_4[260];
    char unused_5[276];
    s32 j;
    s8 other_strictness;
    s32 i;
    s8 strictness;
    check_disc();
L9_l:;
    ;
    if (save_file != 0) {
        if (self->load_officials((char *)save_file) == 0) {
            self->prepare_officials();
            self->officials = (OfficialStats *)allocate(official_count * 17);
            i = 0;
            if (official_count > 0) {
                do {
                    self->officials[i].field_0 = i;
                    self->officials[i].field_4 = 0;
                    self->officials[i].match_count = 0;
                    self->officials[i].field_f = 0;
                    self->officials[i].mark_total = 0;
                    self->officials[i].field_8 = 0;
                    strictness = *(s8 *)(i * 43 + (s32)officials + 37);
                    if (strictness > 18) {
                        self->officials[i].field_e = 1;
                    } else {
                        if (strictness > 12) {
                            self->officials[i].field_e = 2;
                        } else {
                            if (strictness > 5) {
                                self->officials[i].field_e = 3;
                            } else {
                                self->officials[i].field_e = 4;
                            }
                        }
                    }
                    i++;
                } while (i < official_count);
                return (s32)self;
            }
        }
    } else {
        self->prepare_officials();
        self->officials = (OfficialStats *)allocate(official_count * 17);
        for (j = 0; j < official_count; j++) {
            self->officials[j].field_0 = j;
            self->officials[j].field_4 = 0;
            self->officials[j].match_count = 0;
            self->officials[j].field_f = 0;
            self->officials[j].mark_total = 0;
            self->officials[j].field_8 = 0;
            self->officials[j].last_mark = -1;
            other_strictness = *(s8 *)(j * 43 + (s32)officials + 37);
            if (other_strictness > 18) {
                self->officials[j].field_e = 1;
            } else {
                if (other_strictness > 12) {
                    self->officials[j].field_e = 2;
                } else {
                    if (other_strictness > 5) {
                        self->officials[j].field_e = 3;
                    } else {
                        self->officials[j].field_e = 4;
                    }
                }
            }
        }
    }
    return (s32)self;
}

// fn_0079b800 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

void OfficialsManager::free_data()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)self[2];
    if (value != 0) {
        here::fn_009452ca((u32)value);
        self[2] = 0;
    }
    value = (char *)self[3];
    if (value != 0) {
        here::fn_009452ca((u32)value);
        self[3] = 0;
    }
    value = (char *)*self;
    if (value == 0) {
        0;
        return;
    }
    u32 result = here::fn_009452ca((u32)value);
    *self = 0;
    result;
}

// fn_0079b850 plays
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
#pragma pack(1)
namespace here {
    s32 fn_00932c30(s32, s32, s32, s32);
}

u8 OfficialsManager::load_officials(char *save_file)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        s32 part_c;
        u8 unused_10[512];
    } frame;
    s32 *self = (s32 *)this;
    if (save_file != 0) {
        frame.part_4 = (s32)open_zip_entry(save_file, load_officials_text_1, 0, 22, 4);
        if (frame.part_4 != 0) {
            if (here::fn_00932c30((u32)&frame.part_8, 4, 1, frame.part_4) != 1) {
                flush_buffered((u32)&frame.part_4);
                return 0;
            }
            s32 value = frame.part_8;
            self[1] = value;
            if (value != 0) {
                if (abs(save_version) < 0x3e043) {
                    s32 old_records = allocate(value * 16);
                    if (old_records == 0) {
                        flush_buffered((u32)&frame.part_4);
                        return 0;
                    }
                    s32 buffered = here::fn_00932c30(old_records, 16, frame.part_8, frame.part_4);
                    s32 record_count = frame.part_8;
                    if (buffered != record_count) {
                        flush_buffered((u32)&frame.part_4);
                        return 0;
                    }
                    s32 memory = allocate(record_count * 17);
                    *self = memory;
                    if (memory == 0) {
                        flush_buffered((u32)&frame.part_4);
                        return 0;
                    }
                    s32 count = 0;
                    if (frame.part_8 > 0) {
                        s32 record_offset = 0;
                        s32 value_4 = old_records + 10;
                        do {
                            count++;
                            s32 value_5 = value_4 + 16;
                            *(s32 *)(record_offset + *self) = *(s32 *)(value_4 - 10);
                            *(s32 *)(record_offset + *self + 4) = *(s32 *)(value_5 - 22);
                            *(s16 *)(record_offset + *self + 10) = *(s16 *)value_4;
                            *(s16 *)(record_offset + *self + 12) = *(s16 *)(value_5 - 14);
                            *(s8 *)(record_offset + *self + 14) = *(s8 *)(value_5 - 12);
                            *(s8 *)(record_offset + *self + 15) = *(s8 *)(value_5 - 11);
                            *(s16 *)(record_offset + *self + 8) = *(s16 *)(value_5 - 18);
                            *(s8 *)(record_offset + *self + 16) = -1;
                            record_offset += 17;
                            value_4 = value_5;
                        } while (count < frame.part_8);
                    }
                    free_memory(old_records);
                } else {
                    s32 memory_2 = allocate(value * 17);
                    ZipArchive *zip_archive = (ZipArchive *)frame.part_4;
                    s32 count_2 = frame.part_8;
                    *self = memory_2;
                    s32 buffered_2 = here::fn_00932c30(memory_2, 17, count_2, (s32)zip_archive);
                    if (buffered_2 != frame.part_8) {
                        flush_buffered((u32)&frame.part_4);
                        return 0;
                    }
                }
                if (here::fn_00932c30((u32)&frame.part_c, 4, 1, frame.part_4) != 1) {
                    flush_buffered((u32)&frame.part_4);
                    return 0;
                }
                s32 nation_table = allocate(frame.part_c * 258);
                ZipArchive *zip_archive_2 = (ZipArchive *)frame.part_4;
                s32 count_3 = frame.part_c;
                self[3] = nation_table;
                s32 buffered_3 = here::fn_00932c30(nation_table, 258, count_3, (s32)zip_archive_2);
                if (buffered_3 == frame.part_c) {
                    s32 used_flags = allocate_zeroed(self[1], 1);
                    self[2] = used_flags;
                    if (used_flags == 0) {
                        REPORT_ERROR(officials_manager_source, 293);
                        shut_down_game();
                        do_nothing_finland_awards();
                        fn_00945934(-1);
                    }
                    s32 buffered_4 = here::fn_00932c30(used_flags, 1, frame.part_8, frame.part_4);
                    if (buffered_4 == frame.part_8) {
                        flush_buffered((u32)&frame.part_4);
                        return 1;
                    }
                }
            }
            flush_buffered((u32)&frame.part_4);
        }
    }
    return 0;
}

// fn_0079bb80 exact
u8 OfficialsManager::save_officials(char *save_file)
{
    char *file;
    if (save_file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(officials_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 322);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(save_file, load_officials_text_1, 1, 22, 4);
    BufferedFile *file_handle = (BufferedFile *)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(officials_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 330);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&official_count, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(officials_manager_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 336);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    s32 official_count_2 = official_count;
    if (official_count_2 == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(officials_manager_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 342);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered((char *)this->officials, 17, official_count_2, file_handle) != official_count) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(officials_manager_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 348);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered((char *)&nation_count, 4, 1, file_handle) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(officials_manager_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 356);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered((char *)this->nation_officials, 258, nation_count, file_handle) != nation_count) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(officials_manager_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 364);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    if (write_buffered(this->field_8, 1, official_count, file_handle) != official_count) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(officials_manager_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 372);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&file_handle);
        return 0;
    }
    flush_buffered((u32)&file_handle);
    return 1;
}

// fn_0079bf40 exact alone
#include "match.h"

struct T {
    s32 pad;
    s32 count;
    s8 *data;
    void fn_0079bf40();  // clear_entries
};

void T::fn_0079bf40()
{
    for (s32 i = 0; i < count; i++) {
        data[i] = 0;
    }
}

// fn_0079bf60 plays
struct T {
    s32 is_friendly_club_valid(s32);  // fn_005c6710
    void copy_official_record(s32);  // fn_0079c530
    void prepare_officials();  // fn_0079bf60
};
extern "C" __declspec(noreturn) void fn_00945934(s32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void T::prepare_officials()
{
    u8 whole_frame[512];
    s32 *self = (s32 *)this;
    repair_official_records();
    here::fn_00945333((s32)officials, official_count, 43, (u32)compare_officials_best_first);
    s32 keep_flags = allocate_zeroed(official_count, 1);
    s32 value = (s32)officials;
    s32 kept_count = 0;
    s32 last_nation = *(s32 *)(value + 22);
    s32 value_2 = value + 22;
    s32 nation_total = 0;
    kept_count = 0;
    for (s32 i = 0; i < official_count; i = i + 1, value_2 = value_2 + 43) {
        s32 official_nation = *(s32 *)value_2;
        if (official_nation == last_nation) {
            if (official_nation == 0) {
                *(s8 *)(i + keep_flags) = official_nation;
            } else {
                if (*(s8 *)(official_nation + 284) == 0) {
                    if (nation_total > 5) {
                        *(s8 *)(i + keep_flags) = 0;
                        nation_total++;
                        continue;
                    }
                } else if (nation_total > 60) {
                    *(s8 *)(i + keep_flags) = 0;
                    nation_total++;
                    continue;
                }
                kept_count++;
                *(s8 *)(i + keep_flags) = 1;
                nation_total++;
            }
        } else {
            nation_total = 0;
            last_nation = official_nation;
        }
    }
    OfficialsManager *kept_records = (OfficialsManager *)allocate_zeroed(kept_count, 43);
    s32 count = 0;
    if (official_count > 0) {
        OfficialsManager *value_4 = kept_records;
        do {
            if (*(s8 *)(count + keep_flags) != 0) {
                OfficialsManager *value_5 = (OfficialsManager *)((s32)value_4 + 43);
                ((T *)value_4)->copy_official_record(count * 43 + (s32)officials);
                value_4 = value_5;
            }
            count++;
        } while (count < official_count);
    }
    free_memory((s32)officials);
    officials = (char *)kept_records;
    s32 value_6 = nation_count * 129;
    official_count = kept_count;
    s32 memory = allocate(value_6 * 2);
    s32 value_7 = 0;
    self[3] = memory;
    if (memory == 0) {
        REPORT_ERROR(officials_manager_source, 511);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    s32 nation_index = 0;
    if (nation_count > 0) {
        while (1) {
            *(s16 *)(nation_index * 258 + self[3] + 16) = value_7;
            *(s32 *)(nation_index * 258 + self[3] + 4) = value_7;
            *(s32 *)(nation_index * 258 + self[3] + 8) = 0xf4240;
            *(s32 *)(nation_index * 258 + self[3] + 12) = value_7;
            s32 count_2 = 15;
            *(s32 *)(nation_index * 258 + self[3]) = nation_index;
            s32 nation_entry_offset = nation_index * 258;
            do {
                nation_entry_offset += 16;
                count_2--;
                *(s32 *)(nation_entry_offset + self[3] + 2) = 0xf4240;
                *(s32 *)(nation_entry_offset + self[3] + 6) = 0;
                *(s32 *)(nation_entry_offset + self[3] + 10) = 0;
                *(s32 *)(nation_entry_offset + self[3] + 14) = -1;
            } while (count_2 != 0);
            nation_index++;
            if (nation_index >= nation_count) {
                break;
            }
            value_7 = 0;
        }
    }
    for (s32 competition_id = 0; competition_id < competition_count; competition_id++) {
        if (*(s32 *)((s32)competition_objects + competition_id * 4) != 0 && has_club_league_table(competition_id) != 0 && ((T *)friendly_manager)->is_friendly_club_valid((s32)&competitions[competition_id]) == 0) {
            Nation *nation = competitions[competition_id].nation;
            if (nation != 0) {
                s32 value_9 = self[3];
                s32 nation_entry_offset_2 = nation->id * 258;
                s32 competition_entry_offset = *(s16 *)(nation_entry_offset_2 + value_9 + 16) * 16 + nation_entry_offset_2;
                *(s32 *)(competition_entry_offset + value_9 + 30) = competition_id;
                *(s32 *)(competition_entry_offset + self[3] + 26) = *(s16 *)(*(s32 *)((s32)competition_objects + competition_id * 4) + 62) / 2 + 10;
                s32 value_12 = self[3];
                s32 value_13 = *(s32 *)(competition_entry_offset + value_12 + 26);
                if (value_13 > *(s32 *)(nation_entry_offset_2 + value_12 + 12)) {
                    *(s32 *)(nation_entry_offset_2 + value_12 + 12) = value_13;
                }
                *(s16 *)(nation_entry_offset_2 + self[3] + 16) += 1;
            }
        }
    }
    s32 count_3 = 0;
    if (official_count > 0) {
        s32 value_14 = (s32)(officials + 22);
        do {
            s32 value_15 = value_14 + 43;
            count_3++;
            *(s32 *)(self[3] + *(s32 *)*(s32 *)value_14 * 258 + 4) += 1;
            value_14 = value_15;
        } while (count_3 < official_count);
    }
    for (s32 j = 0; j < nation_count; j++) {
        s32 value_16 = self[3];
        s32 *value_17 = (s32 *)(value_16 + j * 258);
        s16 entry_count = *(s16 *)(value_16 + j * 258 + 16);
        if (entry_count > 0) {
            value_17[3] = entry_count * value_17[3];
            s32 value_19 = self[3];
            s32 value_20 = *(s32 *)(value_19 + j * 258 + 12);
            s32 value_21 = *(s32 *)(value_19 + j * 258 + 4);
            if (value_20 > value_21) {
                ((OfficialsManager *)self)->add_random_officials(value_20 - value_21, &nations[j]);
                *(s32 *)(self[3] + j * 258 + 4) = *(s32 *)(self[3] + j * 258 + 12);
            }
        } else if (value_17[1] < 5) {
            Nation *nations_2 = nations;
            if (nations_2[j].reputation == 0) {
                nations_2[j].reputation = 1;
            }
            Nation *nations_3 = nations;
            s16 value_24 = nations_3[j].reputation;
            Nation *nation_2 = &nations_3[j];
            s32 count_4 = value_24;
            if (value_24 >= 5) {
                count_4 = 5;
            }
            ((OfficialsManager *)self)->add_random_officials(count_4, nation_2);
            s16 value_25 = nations[j].reputation;
            s32 value_26 = value_25;
            if (value_25 >= 5) {
                value_26 = 5;
            }
            *(s32 *)(self[3] + j * 258 + 4) = value_26;
        }
    }
    s32 value_27 = 0;
    for (s32 k = 0; k < official_count; k++) {
        value_27 += 43;
        *(s32 *)(value_27 + (s32)officials - 43) = k;
    }
    s32 officials_3 = (s32)officials;
    for (s32 m = 0; m < official_count; m = m + 1, officials_3 = officials_3 + 43) {
        s32 value_29 = self[3];
        s32 nation_entry = *(s32 *)*(s32 *)(officials_3 + 22) * 258 + value_29;
        s32 value_31 = nation_entry + 8;
        s32 value_32 = *(s32 *)officials_3;
        if (value_32 < *(s32 *)(nation_entry + 8)) {
            *(s32 *)value_31 = value_32;
        }
    }
    for (s32 n = 0; n < nation_count; n++) {
        s32 value_33 = self[3];
        s32 value_34 = value_33 + n * 258;
        s16 entry_count_2 = *(s16 *)(value_33 + n * 258 + 16);
        if (entry_count_2 != 0) {
            here::fn_00945333(value_34 + 18, entry_count_2, 16, (u32)compare_competition_entries);
            s32 value_36 = self[3];
            s32 count_5 = 0;
            s32 entry_count_3 = *(s16 *)(value_36 + n * 258 + 16);
            s32 value_38 = value_36 + n * 258;
            if (entry_count_3 > 0) {
                s32 nation_entry_offset_3 = n * 258;
                do {
                    *(s32 *)(self[3] + nation_entry_offset_3 + 22) = *(s32 *)(value_38 + 4) / entry_count_3;
                    *(s32 *)(self[3] + nation_entry_offset_3 + 18) = *(s32 *)(self[3] + n * 258 + 4) * count_5++ / *(s16 *)(self[3] + n * 258 + 16) + *(s32 *)(self[3] + n * 258 + 8);
                    s32 value_40 = self[3];
                    nation_entry_offset_3 += 16;
                    entry_count_3 = *(s16 *)(value_40 + n * 258 + 16);
                    value_38 = value_40 + n * 258;
                } while (count_5 < entry_count_3);
            }
        }
    }
    s32 official_count_2 = official_count;
    self[1] = official_count_2;
    s32 result = allocate_zeroed(official_count_2, 1);
    self[2] = result;
    if (result == 0) {
        REPORT_ERROR(officials_manager_source, 733);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    free_memory(keep_flags);
}

// fn_0079c530 exact alone
#include "match.h"
#include "records.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u8 *copy_official_record(u8 *);  // fn_0079c530
};

u8 *T::copy_official_record(u8 *src)
{
    u8 *dst = (u8 *)this;
    u32 local[2];
    *(u32 *)(dst + 0x00) = ((OfficialListEntry *)src)->field_0;
    *(u32 *)(dst + 0x04) = ((OfficialListEntry *)src)->field_4;
    *(u32 *)(dst + 0x08) = ((OfficialListEntry *)src)->field_8;
    ((T *)(u32 *)(dst + 0x0c))->copy_date(local, (u16 *)(src + 0x0c));
    *(u16 *)(dst + 0x14) = ((OfficialListEntry *)src)->field_14;
    *(u32 *)(dst + 0x16) = ((OfficialListEntry *)src)->nation;
    *(u32 *)(dst + 0x1a) = ((OfficialListEntry *)src)->field_1a;
    *(u16 *)(dst + 0x1e) = ((OfficialListEntry *)src)->field_1e;
    *(u16 *)(dst + 0x20) = ((OfficialListEntry *)src)->field_20;
    *(u16 *)(dst + 0x22) = ((OfficialListEntry *)src)->field_22;
    dst[0x24] = src[0x24];
    dst[0x25] = src[0x25];
    dst[0x26] = src[0x26];
    dst[0x27] = src[0x27];
    dst[0x28] = src[0x28];
    dst[0x29] = src[0x29];
    dst[0x2a] = src[0x2a];
    return dst;
}

// fn_0079c5c0 plays
struct T {
    void add_random_officials(s32, s32);  // fn_0079c5c0
};
extern "C" __declspec(noreturn) void fn_00945934(s32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void T::add_random_officials(s32 count, s32 nation)
{
    u8 whole_frame[512];
    if (nation == 0 || ((Nation *)nation)->continent != 0) {
        s32 records = fn_00945667((s32)officials, official_count * 43 + count * 43);
        officials = (char *)records;
        if (records == 0) {
            REPORT_ERROR(officials_manager_source, 834);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
        s32 new_records = records + official_count * 43;
        if (count > 0) {
            s32 value = new_records + 8;
            s32 count_2 = count;
            do {
                *(s32 *)(value - 4) = (s32)random_first_name((Nation *)nation);
                *(s32 *)value = (s32)random_second_name((Nation *)nation);
                *(s32 *)(value + 14) = nation;
                *(s16 *)(value + 26) = (s8)(random_below(80) + 1);
                *(s16 *)(value + 22) = (s8)(random_below(80) + 40);
                *(s16 *)(value + 24) = (s8)(random_below(80) + 40);
                *(s8 *)(value + 28) = random_below(10) + 5;
                *(s8 *)(value + 29) = random_below(10) + 5;
                *(s8 *)(value + 30) = random_below(10) + 5;
                *(s8 *)(value + 31) = random_below(10) + 7;
                *(s8 *)(value + 32) = random_below(10) + 7;
                *(s8 *)(value + 33) = random_below(10) + 7;
                *(s8 *)(value + 34) = random_below(10) + 7;
                *(s32 *)(value + 18) = 0;
                *(s16 *)(value + 6) = random_below(10) + 1960;
                *(s16 *)(value + 4) = random_below(300) + 1;
                value += 43;
                count_2--;
            } while (count_2 != 0);
            records = (s32)officials;
        }
        s32 new_total = official_count += count;
        here::fn_00945333(records, new_total, 43, (u32)compare_officials_by_nation);
    }
}

// fn_0079c7b0 plays
#pragma optimize("p", on)
struct T {

};

u8 OfficialsManager::pick_match_official(MatchFixture *fixture, s32 out_index)
{
    s32 candidate;
    s32 range_start;
    s32 *pointer;
    s32 nation_id;
    Nation *nation;
    s32 result;
    Nation *nation_2;
    double number;
    s32 *nation_block;
    s32 nation_count_2;
    s32 random_nation_index;
    char *nation_officials;
    s32 home_block;
    s32 home_nation;
    Nation *nation_3;
    Nation *nation_4;
    Nation *nation_5;
    Block150 *disliked_club;
    s32 *record_cursor;
    s32 pick;
    s16 chosen_official;
    char *used_flags;
    char *records;
    s32 range_count;
    Nation *nation_6;
    Nation *nation_7;
    Nation *nation_8;
    Nation *nation_9;
    Nation *nation_10;
    s32 continent_id;
    Continent *continent;
    Nation *nation_11;
    Continent *continent_2;
    Nation *nation_12;
    Continent *continent_3;
    Continent *continent_4;
    s32 found;
    s32 count;
    s32 disliked_club_2;
    s32 competition_type;
    s32 competition_object;
    Club *competition;
    found = 0;
    if (fixture->fixture_type == -2) {
        return 0;
    }
    competition = ((Preferences *)fixture)->disliked_clubs[1];
    if (competition != 0) {
        if (friendly_manager->is_friendly_club_valid((Competition *)competition) != 0) {
            nation_id = ((Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 83))->id;
            pointer = (s32 *)&this->nation_officials[nation_id];
        } else {
            disliked_club = (Block150 *)((Preferences *)fixture)->disliked_clubs[1];
            competition_object = *(s32 *)((s32)competition_objects + disliked_club->field_0 * 4);
            if (competition_object != 0) {
                competition_type = *(s8 *)(competition_object + 66);
                switch (competition_type) {
                default:
                    nation_5 = disliked_club->nation;
                    if (nation_5 != 0) {
                        home_nation = nation_5->id;
                    } else {
                        nation_4 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 83);
                        if (nation_4 != 0) {
                            home_nation = nation_4->id;
                        } else {
                            nation_3 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 83);
                            if (nation_3 != 0) {
                                home_nation = nation_3->id;
                            } else {
                                home_nation = random_below(nation_count);
                            }
                        }
                    }
                    home_block = (s32)&this->nation_officials[home_nation];
                    count = *(s16 *)(home_block + 16);
                    if (count > 0) {
                        disliked_club_2 = ((Preferences *)fixture)->disliked_clubs[1]->id;
                        record_cursor = (s32 *)(home_block + 18);
                        range_start = out_index;
                        range_count = out_index;
                        do {
                            if (record_cursor[3] == disliked_club_2) {
                                range_start = *record_cursor;
                                range_count = record_cursor[1];
                                found = 1;
                            }
                            record_cursor += 4;
                            count--;
                        } while (count != 0);
                    }
                    if ((s8)found == 0) {
                        range_start = *(s32 *)(home_block + 8);
                        range_count = *(s32 *)(home_block + 4);
                    }
                    goto go_on_4;
                case 2:
                case 4:
                    continent_3 = disliked_club->field_59;
                    if (continent_3 != 0) {
                        continent_id = continent_3->id;
                    } else if ((nation_12 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 83)) != 0 && (continent_2 = nation_12->continent) != 0) {
                        continent_id = continent_2->id;
                    } else if ((nation_11 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 83)) != 0 && (continent = nation_11->continent) != 0) {
                        continent_id = continent->id;
                    } else {
                        continent_id = random_below(continent_count);
                    }
                    random_nation_index = random_below(nation_count);
                    nation_9 = nations;
                    nation_count_2 = random_nation_index;
                    do {
                        nation_8 = &nation_9[nation_count_2];
                        continent_4 = nation_8->continent;
                        nation_7 = nation_8;
                        if (continent_4 != 0 && continent_4->id == continent_id) {
                            nation_10 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 83);
                            if (nation_10 == 0 || nation_7->id != nation_10->id) {
                                nation_6 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 83);
                                if (nation_6 == 0 || nation_7->id != nation_6->id) {
                                    nation_officials = (char *)this->nation_officials;
                                    nation_block = (s32 *)(nation_count_2 * 258 + (s32)nation_officials);
                                    number = (double)nation_block[1];
                                    range_start = nation_block[2] - (s32)(number * -0.75);
                                    range_count = (s32)(number * 0.25);
                                    goto go_on_4;
                                }
                            }
                        }
                        nation_count_2++;
                        if (nation_count_2 >= nation_count) {
                            nation_count_2 = 0;
                        }
                    } while (nation_count_2 != random_nation_index);
                    nation_count_2 = random_nation_index;
                    nation_officials = (char *)this->nation_officials;
                    nation_block = (s32 *)(nation_count_2 * 258 + (s32)nation_officials);
                    number = (double)nation_block[1];
                    range_start = nation_block[2] - (s32)(number * -0.75);
                    range_count = (s32)(number * 0.25);
                    goto go_on_4;
                }
                pointer = (s32 *)&this->nation_officials[nation_id];
            } else {
                nation_2 = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 83);
                if (nation_2 != 0) {
                    pointer = (s32 *)&this->nation_officials[nation_2->id];
                } else {
                    result = random_below(nation_count);
                    pointer = (s32 *)&this->nation_officials[result];
                }
            }
        }
    } else {
        nation = (Nation *)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 83);
        if (nation != 0) {
            nation_id = nation->id;
            pointer = (s32 *)&this->nation_officials[nation_id];
        } else {
            nation_id = random_below(nation_count);
            pointer = (s32 *)&this->nation_officials[nation_id];
        }
    }
    range_start = pointer[2];
    range_count = pointer[1];
    go_on_4:;
    if (range_count == 1) {
        pick = range_start;
    } else {
        pick = random_below(range_count - 1) + range_start;
    }
    chosen_official = pick;
    records = ::officials;
    used_flags = this->field_8;
    if (*(s8 *)(*(s32 *)((s32)records + pick * 43) + (s32)used_flags) != 0) {
        candidate = pick;
        do {
            candidate++;
            if (candidate >= range_count + range_start) {
                candidate = range_start;
            }
            chosen_official = candidate;
            if (candidate == pick) {
                *(s16 *)out_index = candidate;
                return 1;
            }
        } while (*(s8 *)(*(s32 *)((s32)records + candidate * 43) + (s32)used_flags) != 0);
    }
    *(s16 *)out_index = chosen_official;
    return 1;
}

// fn_0079caa0 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

void repair_official_records()
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    s32 i;
    OfficialRecord *official;
    char *records;
    s8 value;
    s8 value_2;
    s8 value_3;
    s16 value_4;
    s8 value_5;
    s8 value_6;
    s16 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 result;
    s16 value_12;
    s8 value_13;
    s8 value_14;
    s8 result_2;
    s16 value_15;
    s8 value_16;
    s8 value_17;
    s8 attribute;
    s16 value_18;
    s16 value_19;
    s16 age_field;
    s32 nation_index;
    s32 value_20;
    s32 value_21;
    records = officials;
    official = (OfficialRecord *)records;
    for (i = 0; i < official_count; i = i + 1, official = official + 1) {
        if (official->nation == 0) {
            value_20 = official->field_4;
            if (*(s32 *)(value_20 + 55) >= 0) {
                nation_index = *(s32 *)(value_20 + 55);
                official->nation = (s32)&nations[nation_index];
            } else {
                value_21 = official->field_8;
                if (*(s32 *)(value_21 + 55) >= 0) {
                    official->nation = (s32)&nations[*(s32 *)(value_21 + 55)];
                } else {
                    nation_index = random_below(nation_count);
                    official->nation = (s32)&nations[nation_index];
                }
            }
        }
        age_field = official->field_22;
        if (age_field <= 0 || age_field > 200) {
            if (official->nation != 0) {
                official->field_22 = (s8)(random_below(80) + *(s8 *)(official->nation + 142) + 1);
            } else {
                official->field_22 = (s8)(random_below(80) + 1);
            }
        }
        value_19 = official->field_1e;
        if (value_19 <= 0 || value_19 > 200) {
            if (official->nation != 0) {
                official->field_1e = (s8)(random_below(80) + *(s8 *)(official->nation + 142) * 4 + 1);
            } else {
                official->field_1e = (s8)(random_below(80) + 1);
            }
        }
        value_18 = official->field_20;
        if (value_18 <= 0 || value_18 > 200) {
            if (official->nation != 0) {
                official->field_20 = (s8)(random_below(80) + *(s8 *)(official->nation + 142) * 4 + 1);
            } else {
                official->field_20 = (s8)(random_below(80) + 1);
            }
            if (official->field_20 < official->field_1e) {
                official->field_20 = official->field_1e;
            }
        }
        attribute = official->field_24;
        if (attribute <= 0 || attribute > 20) {
            if (official->field_1e > 100) {
                value_17 = random_below(12) + 7;
            } else {
                value_17 = random_below(10) + 5;
            }
            official->field_24 = value_17;
        }
        value_16 = official->field_25;
        if (value_16 <= 0 || value_16 > 20) {
            value_15 = official->field_1e;
            if (value_15 > 120) {
                value_14 = random_below(14) + 7;
            } else {
                if (value_15 > 80) {
                    result_2 = random_below(15);
                } else {
                    result_2 = random_below(10);
                }
                value_14 = result_2 + 5;
            }
            official->field_25 = value_14;
        }
        value_13 = official->field_26;
        if (value_13 <= 0 || value_13 > 20) {
            value_12 = official->field_1e;
            if (value_12 > 120) {
                value_11 = random_below(11) + 10;
            } else {
                if (value_12 > 80) {
                    result = random_below(15);
                } else {
                    result = random_below(10);
                }
                value_11 = result + 5;
            }
            official->field_26 = value_11;
        }
        value_10 = official->field_27;
        if (value_10 <= 0 || value_10 > 20) {
            if (official->field_1e > 80) {
                value_9 = random_below(15) + 6;
            } else {
                value_9 = random_below(20) + 1;
            }
            official->field_27 = value_9;
        }
        value_8 = official->field_28;
        if (value_8 <= 0 || value_8 > 20) {
            value_7 = official->field_1e;
            if (value_7 > 120) {
                value_6 = random_below(10) + 11;
            } else if (value_7 > 80) {
                value_6 = random_below(15) + 5;
            } else {
                value_6 = random_below(10) + 7;
            }
            official->field_28 = value_6;
        }
        value_5 = official->field_29;
        if (value_5 <= 0 || value_5 > 20) {
            value_4 = official->field_1e;
            if (value_4 > 120) {
                value_3 = random_below(13) + 8;
            } else if (value_4 > 80) {
                value_3 = random_below(14) + 7;
            } else {
                value_3 = random_below(15) + 6;
            }
            official->field_29 = value_3;
        }
        value_2 = official->field_2a;
        if (value_2 <= 0 || value_2 > 20) {
            if (random_below(100) == 0) {
                value = random_below(10) + 5;
            } else {
                value = random_below(10) + 11;
            }
            official->field_2a = value;
        }
        *(Words2 *)(s32)frame.text = *(Words2 *)((Date *)frame.text_2)->set_date(1, 1, 1910, -1);
        if (date_later((u32)frame.text, (s32)&official->field_c) != 0) {
            official->field_e = random_below(10) + 1960;
            official->field_c = random_below(300) + 1;
        }
    }
}

// fn_0079ce10 exact
void OfficialsManager::record_official_match(OfficialMatchReport *match_report)
{
    if (this->officials != 0 && match_report != 0 && match_report->official_index >= 0 && match_report->official_index < official_count) {
        this->officials[match_report->official_index].field_f += match_report->field_4;
        this->officials[match_report->official_index].field_8 += match_report->field_5;
        this->officials[match_report->official_index].mark_total += match_report->field_6;
        this->officials[match_report->official_index].last_mark = match_report->field_6;
        this->officials[match_report->official_index].match_count += 1;
        if (this->officials[match_report->official_index].match_count != 0) {
            *(float *)((s32)this->officials + match_report->official_index * 17 + 4) = (float)this->officials[match_report->official_index].mark_total / (float)this->officials[match_report->official_index].match_count;
        }
    }
}

// fn_0079cee0 plays
u8 OfficialsManager::refresh_competition_officials(Competition *competition)
{
    u8 whole_frame[512];
    s32 range_count;
    s32 *pointer;
    s32 *range_entry;
    Row258 *nation_block;
    s32 nation_id;
    Nation *nation;
    char *nation_officials;
    s32 zero;
    s32 officials_offset;
    s32 range_start;
    s32 left;
    s32 official_slot;
    s8 result;
    Nation *nation_2;
    s32 official;
    s8 age;
    s32 value_4;
    s8 game_year_2;
    s8 found;
    s32 count;
    s32 competition_id;
    s8 competition_type;
    s32 competition_object;
    found = 0;
    if (competition != 0) {
        competition_id = competition->id;
        competition_object = *(s32 *)((s32)competition_objects + competition_id * 4);
        if (competition_object != 0) {
            competition_type = *(s8 *)(competition_object + 66);
            if (competition_type != 4 && competition_type != 2 && has_club_league_table(competition_id) != 0) {
                nation = competition->nation;
                if (nation != 0) {
                    nation_id = nation->id;
                } else {
                    nation_id = random_below(nation_count);
                }
                nation_officials = (char *)this->nation_officials;
                nation_block = (Row258 *)(nation_id * 258 + (s32)nation_officials);
                count = nation_block->field_10;
                range_entry = (s32 *)(s32)nation_block;
                if (count > 0) {
                    pointer = (s32 *)((s32)range_entry + 18);
                    do {
                        if (found == 0) {
                            if (pointer[3] == competition->id) {
                                range_start = *pointer;
                                found = 1;
                                range_count = pointer[1];
                            }
                        }
                        pointer += 4;
                        count--;
                    } while (count != 0);
                }
                if (found == 0) {
                    range_start = range_entry[2];
                    range_count = range_entry[1];
                }
                zero = 0;
                if (range_count > 0) {
                    official_slot = range_start * 43;
                    left = range_count;
                    do {
                        official = official_slot + (s32)::officials;
                        if (official == zero) {
                            REPORT_ERROR(officials_manager_source, 2657);
                        } else {
                            game_year_2 = *(s8 *)&game_year;
                            value_4 = official + 14;
                            if (*(s16 *)(official + 12) - *(s16 *)&game_date > 0) {
                                age = game_year_2 - *(s8 *)value_4 - 1;
                            } else {
                                age = game_year_2 - *(s8 *)value_4;
                            }
                            if (age > 45) {
                                nation_2 = (Nation *)*(s32 *)(official + 22);
                            } else if (age > 40 && random_below(3) == 0) {
                                nation_2 = (Nation *)*(s32 *)(official_slot + (s32)::officials + 22);
                            } else {
                                goto next_round;
                            }
                            *(s32 *)(official_slot + (s32)::officials + 4) = (s32)pick_first_name(nation_2);
                            *(s32 *)(official_slot + (s32)::officials + 8) = (s32)pick_first_name((Nation *)*(s32 *)(official_slot + (s32)::officials + 22));
                            if (random_below(10) != 0) {
                                *(s8 *)(official_slot + (s32)::officials + 37) = random_below(16) + 5;
                            } else {
                                result = random_below(11);
                                *(s8 *)(official_slot + (s32)::officials + 37) = result + random_below(11);
                                zero = 0;
                            }
                            *(s16 *)(official_slot + (s32)::officials + 14) = random_below(5) + (game_year - 27);
                            *(s16 *)(official_slot + (s32)::officials + 12) = random_below(340);
                        }
                    next_round:;
                        official_slot += 43;
                        left--;
                    } while (left != 0);
                    if (range_count > zero) {
                        officials_offset = range_start * 17;
                        do {
                            officials_offset += 17;
                            range_count--;
                            *(s8 *)(officials_offset + (s32)this->officials - 2) = 0;
                            *(s16 *)(officials_offset + (s32)this->officials - 9) = zero;
                            *(s16 *)(officials_offset + (s32)this->officials - 7) = zero;
                            *(s16 *)(officials_offset + (s32)this->officials - 5) = zero;
                            *(s32 *)(officials_offset + (s32)this->officials - 13) = zero;
                        } while (range_count != 0);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

// fn_0079d190 exact
void OfficialsManager::clear_official_stats(OfficialProfile *official)
{
    OfficialsManager *self = this;
    char *base;
    if (official == 0) {
        return;
    }
    u32 index = official->id;
    base = (char *)self->officials;
    ((OfficialStats *)base)[index].field_f = 0;
    index = official->id;
    base = (char *)self->officials;
    ((OfficialStats *)base)[index].field_8 = 0;
    index = official->id;
    base = (char *)self->officials;
    ((OfficialStats *)base)[index].mark_total = 0;
    index = official->id;
    base = (char *)self->officials;
    ((OfficialStats *)base)[index].match_count = 0;
    index = official->id;
    base = (char *)self->officials;
    ((OfficialStats *)base)[index].field_4 = 0;
}

// fn_0079d1f0 plays
u16 OfficialsManager::copy_competition_officials(Competition *competition, s32 out_records)
{
    s32 range_count;
    s32 nation_entry;
    s32 nation_id;
    Nation *nation_2;
    s32 *pointer;
    s32 left;
    s32 official_record;
    s32 range_offset;
    s32 value_5;
    s32 range_start;
    s32 out_slot;
    s8 found;
    s32 count;
    s32 competition_id;
    s8 competition_type;
    s32 competition_object;
    found = 0;
    if (competition != 0) {
        competition_id = competition->id;
        competition_object = *(s32 *)((s32)competition_objects + competition_id * 4);
        if (competition_object != 0) {
            competition_type = *(s8 *)(competition_object + 66);
            if (competition_type != 4 && competition_type != 2 && has_club_league_table(competition_id) != 0) {
                nation_2 = competition->nation;
                if (nation_2 != 0) {
                    nation_id = nation_2->id;
                } else {
                    nation_id = random_below(nation_count);
                }
                nation_entry = (s32)&this->nation_officials[nation_id];
                range_count = *(s16 *)(nation_entry + 16);
                if (range_count > 0) {
                    pointer = (s32 *)(nation_entry + 18);
                    count = range_count;
                    range_start = range_count;
                    do {
                        if (found == 0 && pointer[3] == competition->id) {
                            range_start = *pointer;
                            range_count = pointer[1];
                            found = 1;
                        }
                        pointer += 4;
                        count--;
                    } while (count != 0);
                    if (found == 0) {
                        range_start = *(s32 *)(nation_entry + 8);
                        range_count = *(s32 *)(nation_entry + 4);
                    }
                } else {
                    range_start = *(s32 *)(nation_entry + 8);
                    range_count = *(s32 *)(nation_entry + 4);
                }
                if (range_count > 0) {
                    range_offset = range_start * 17;
                    left = range_count;
                    do {
                        value_5 = range_offset + 17;
                        official_record = range_offset + (s32)this->officials;
                        out_slot = out_records + 17;
                        left--;
                        *(s32 *)out_records = *(s32 *)official_record;
                        *(s32 *)(out_records + 4) = *(s32 *)(official_record + 4);
                        *(s32 *)(out_records + 8) = *(s32 *)(official_record + 8);
                        *(s32 *)(out_records + 12) = *(s32 *)(official_record + 12);
                        *(s8 *)(out_records + 16) = *(s8 *)(official_record + 16);
                        range_offset = value_5;
                        out_records = out_slot;
                    } while (left != 0);
                }
                return range_count;
            }
        }
    }
    return 0;
}
