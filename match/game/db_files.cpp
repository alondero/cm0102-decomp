// db_files.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0054cda0 exact
void destroy_shared_span()
{
}

// fn_0054cdb0 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

s32 DbFiles::get_days_since(Club *whole_1, Person *person)
{
    s16 other_day = (s32)whole_1;
    s32 day_total;
    u16 year_cursor;
    s32 other_year;
    s32 leap_test_year;
    u16 this_year;
    s32 previous_year;
    s8 init_flags;
    s8 initialised_bits;
    initialised_bits = days_since_init_flags;
    if ((s8)(initialised_bits & 1) == 0) {
        init_flags = initialised_bits | 1;
        *(s16 *)&reference_date = 40;
        days_since_init_flags = init_flags;
        days_since_year = 1972;
        reference_date_leap_flag = 1;
        at_exit((u32)destroy_shared_count_date);
    }
    this_year = this->field_2;
    other_year = (u32)whole_1 >> 16;
    day_total = 0;
    if ((u16)other_year <= this_year) {
        if ((u16)other_year >= this_year && other_day > this->day_of_year) {
            if (this_year == (u16)other_year) {
                return day_total + this->day_of_year - other_day;
            }
        } else {
            if (this_year != (u16)other_year) {
                {
                    char text[8];
                    ((T *)&reference_date)->copy_date((u32)text, (s32)this);
                }
                year_cursor = days_since_year;
                if (year_cursor > (u16)other_year) {
                    do {
                        year_cursor--;
                        leap_test_year = year_cursor;
                        if (leap_test_year % 2 != 1 && leap_test_year % 4 == 0 && (leap_test_year % 100 != 0 || leap_test_year % 400 == 0)) {
                            day_total += 366;
                        } else {
                            day_total += 365;
                        }
                    } while (year_cursor > (u16)other_year);
                    days_since_year = year_cursor;
                }
            }
            return day_total + this->day_of_year - other_day;
        }
    }
    {
        char date_buffer[8];
        ((T *)&reference_date)->copy_date((u32)date_buffer, (s32)this);
    }
    year_cursor = days_since_year;
    if (year_cursor < (u16)other_year) {
        do {
            previous_year = (u16)(year_cursor - 1);
            if (previous_year % 2 != 1 && previous_year % 4 == 0 && (previous_year % 100 != 0 || previous_year % 400 == 0)) {
                day_total -= 366;
            } else {
                day_total -= 365;
            }
            year_cursor++;
        } while (year_cursor < (u16)other_year);
        days_since_year = year_cursor;
    }
    return day_total + this->day_of_year - other_day;
}

// fn_0054cf60 exact
void destroy_shared_count_date()
{
}

// fn_0054cf70 exact
s16 DbFiles::day_of_month()
{
    s16 *count;
    s32 month_table = (u32)leap_month_starts;
    if (this->field_4 == 0) {
        month_table = (u32)month_start_days;
    }
    s32 month_index_2 = 11;
    s16 day_number = this->day_of_year;
    count = (s16 *)(month_table + 22);
    while (month_index_2 >= 0) {
        if (*count < day_number) {
            return day_number - ((s16 *)month_table)[month_index_2];
        }
        month_index_2--;
        count--;
    }
    return -1;
}

// fn_0054cfb0 exact
s8 DbFiles::month_index()
{
    s16 *count;
    s32 month_table = (u32)leap_month_starts;
    if (this->field_4 == 0) {
        month_table = (u32)month_start_days;
    }
    s16 day_number = this->day_of_year;
    s32 month_number = 11;
    count = (s16 *)(month_table + 22);
    while (month_number >= 0) {
        if (*count < day_number) {
            return month_number;
        }
        month_number--;
        count--;
    }
    return -1;
}

// fn_0054cfe0 exact
u32 is_leap_year(u16 year_number)
{
    if (year_number % 2 != 1 && year_number % 4 == 0 && (year_number % 100 != 0 || year_number % 400 == 0)) {
        return 1;
    }
    return 0;
}

// fn_0054d040 exact
char *get_time_of_day_name(u8 time_of_day_2, s32 is_capitalised)
{
    switch (time_of_day_2) {
    default:
        strcpy(long_date_buffer, empty_text);
        return long_date_buffer;
    case 2:
        if (is_capitalised != 0) {
            format_text(long_date_buffer, time_of_day_text_3);
            return long_date_buffer;
        }
        format_text(long_date_buffer, get_time_of_day_name_text_1);
        return long_date_buffer;
    case 1:
        if (is_capitalised != 0) {
            format_text(long_date_buffer, time_of_day_text_2);
            return long_date_buffer;
        }
        format_text(long_date_buffer, get_time_of_day_name_text_2);
        return long_date_buffer;
    case 0:
        if (is_capitalised != 0) {
            format_text(long_date_buffer, time_of_day_text);
            return long_date_buffer;
        }
        format_text(long_date_buffer, get_time_of_day_name_text_3);
        return long_date_buffer;
    }
}

// fn_0054d130 exact
s8 get_language_word_form(u8 grammatical_form)
{
    if (get_current_language() != 9 && get_current_language() != 3) {
        if (get_current_language() == 5) {
            return 2;
        }
        if (get_current_language() == 4) {
            if (grammatical_form > 1) {
                if (grammatical_form == 2) {
                    return 3;
                }
            } else {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

// fn_0054d170 exact
char *get_weekday_name(s16 weekday_index)
{
    switch (weekday_index) {
    case 6:
        format_text(date_text, weekday_name_text_7);
        break;
    case 0:
        format_text(date_text, weekday_name_text_6);
        break;
    case 1:
        format_text(date_text, weekday_name_text_5);
        break;
    case 2:
        format_text(date_text, weekday_name_text_4);
        break;
    case 3:
        format_text(date_text, weekday_name_text_3);
        break;
    case 4:
        format_text(date_text, weekday_name_text_2);
        break;
    case 5:
        format_text(date_text, weekday_name_text);
        break;
    default:
        strcpy(date_text, empty_text);
        break;
    }
    return date_text;
}

// fn_0054d210 exact
char *get_short_month_name(s8 month_index_2)
{
    switch (month_index_2) {
    case 0:
        format_text(short_month_name_buffer, get_short_month_name_text_1);
        return short_month_name_buffer;
    case 1:
        format_text(short_month_name_buffer, get_short_month_name_text_2);
        return short_month_name_buffer;
    case 2:
        format_text(short_month_name_buffer, get_short_month_name_text_3, empty_text);
        return short_month_name_buffer;
    case 3:
        format_text(short_month_name_buffer, get_short_month_name_text_4);
        return short_month_name_buffer;
    case 4:
        format_text(short_month_name_buffer, get_short_month_name_text_5);
        return short_month_name_buffer;
    case 5:
        format_text(short_month_name_buffer, get_short_month_name_text_6);
        return short_month_name_buffer;
    case 6:
        format_text(short_month_name_buffer, get_short_month_name_text_7);
        return short_month_name_buffer;
    case 7:
        format_text(short_month_name_buffer, get_short_month_name_text_8);
        return short_month_name_buffer;
    case 8:
        format_text(short_month_name_buffer, get_short_month_name_text_9);
        return short_month_name_buffer;
    case 9:
        format_text(short_month_name_buffer, get_short_month_name_text_10);
        return short_month_name_buffer;
    case 10:
        format_text(short_month_name_buffer, get_short_month_name_text_11);
        return short_month_name_buffer;
    case 11:
        format_text(short_month_name_buffer, get_short_month_name_text_12, empty_text);
        return short_month_name_buffer;
    default:
        strcpy(short_month_name_buffer, empty_text);
        return short_month_name_buffer;
    }
}

// fn_0054d3b0 exact
char *get_month_name(s8 month_index_2)
{
    switch (month_index_2) {
    case 0:
        format_text(month_name_buffer, get_month_name_text_1);
        return month_name_buffer;
    case 1:
        format_text(month_name_buffer, get_month_name_text_2);
        return month_name_buffer;
    case 2:
        format_text(month_name_buffer, get_month_name_text_3);
        return month_name_buffer;
    case 3:
        format_text(month_name_buffer, get_month_name_text_4);
        return month_name_buffer;
    case 4:
        format_text(month_name_buffer, get_month_name_text_5, empty_text);
        return month_name_buffer;
    case 5:
        format_text(month_name_buffer, get_month_name_text_6);
        return month_name_buffer;
    case 6:
        format_text(month_name_buffer, get_month_name_text_7);
        return month_name_buffer;
    case 7:
        format_text(month_name_buffer, get_month_name_text_8);
        return month_name_buffer;
    case 8:
        format_text(month_name_buffer, get_month_name_text_9);
        return month_name_buffer;
    case 9:
        format_text(month_name_buffer, get_month_name_text_10);
        return month_name_buffer;
    case 10:
        format_text(month_name_buffer, get_month_name_text_11);
        return month_name_buffer;
    case 11:
        format_text(month_name_buffer, get_month_name_text_12);
        return month_name_buffer;
    default:
        strcpy(month_name_buffer, empty_text);
        return month_name_buffer;
    }
}

// fn_0054d550 exact
s8 uses_alternate_word_form(s32 language, s16 case_number)
{
    if (language == 9) {
        s32 n = case_number; if (n >= 5 && n <= 6) {
            return 0;
        }
        return 1;
    }
    s8 result = language == 3;
    return result;
}

// fn_0054d580 exact
char *open_file_for_reading(char *directory, NonPlayer *name)
{
    join_path_parts(text_buffer, 0, directory, (char *)name, 0);
    return open_file(text_buffer, binary_read_mode);
}

// fn_0054d5b0 exact
char *open_file_for_writing(char *directory, char *name)
{
    join_path_parts(text_buffer, 0, directory, name, 0);
    return open_file(text_buffer, binary_write_mode);
}

// fn_0054d5e0 exact
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
namespace here {
    u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
}

u32 read_continent_records(char *stream, u32 is_buffered, Continent *records, CompStats *file_info)
{
    char scratch[512];
    u32 got;
    u32 count = file_info->record_count;
    switch (file_info->file_version) {
    case 1:
        break;
    default:
        split_path(db_files_source_path, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x12cu);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
        break;
    }
    if (is_buffered != 0) {
        got = here::read_buffered((u32)records, 0xc6, count, (u32)stream);
    } else {
        got = read_file((s32)records, 0xc6, count, stream);
    }
    return (u32)(got == count);
}

// fn_0054d6e0 exact
u32 write_continent_records(char *stream, u32 mode, Continent *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0xc6u, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0xc6u, count, stream);
    }
    return result == count;
}

// fn_0054d740 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_nation_records(char *stream, s32 is_buffered, Nation *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 355);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 2:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 290, count, (s32)stream);
        } else {
            result = read_file((s32)records, 290, count, stream);
        }
        return result == count;
    }
}

// fn_0054d840 exact
u32 write_nation_records(char *stream, u32 mode, Nation *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x122u, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x122u, count, stream);
    }
    return result == count;
}

// fn_0054d8a0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_56_byte_records(char *stream, s32 is_buffered, char *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    s32 version = file_info->file_version;
    if (version <= 0 || version > 2) {
        REPORT_ERROR(db_files_source_path, 519);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    } else {
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 56, count, (s32)stream);
        } else {
            result = read_file((s32)records, 56, count, stream);
        }
        return result == count;
    }
}

// fn_0054d9a0 exact
u32 write_56_byte_records(char *stream, u32 mode, char *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered(buffer, 0x38u, count, (BufferedFile *)stream);
    } else {
        result = write_file((s32)buffer, 0x38u, count, stream);
    }
    return result == count;
}

// fn_0054da00 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_stadium_records(char *stream, s32 is_buffered, Stadium *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 573);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 78, count, (s32)stream);
        } else {
            result = read_file((s32)records, 78, count, stream);
        }
        return result == count;
    }
}

// fn_0054daf0 exact
u32 write_stadium_records(char *stream, u32 mode, Stadium *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x4eu, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x4eu, count, stream);
    }
    return result == count;
}

// fn_0054db50 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_club_records(char *stream, s32 is_buffered, Club *records, CompStats *file_info)
{
    char unused[256];
    char unused_2[256];
    s32 read_count;
    u32 count = file_info->record_count;
    s32 version = file_info->file_version;
    switch (version) {
    default:
        REPORT_ERROR(db_files_source_path, 645);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 2:
        if (is_buffered != 0) {
            read_count = here::read_buffered((s32)records, 581, count, (s32)stream);
        } else {
            read_count = read_file((s32)records, 581, count, stream);
        }
        if (read_count != count) {
            return 0;
        }
        if (count > 0) {
            s32 reputation_at = (s32)&records->reputation;
            do {
                if (*(s16 *)reputation_at == 0) {
                    *(s16 *)reputation_at = 1;
                }
                reputation_at += 581;
                count--;
            } while (count != 0);
        }
        return 1;
    case 1:
        return read_old_club_records(stream, is_buffered, (u32)records, count);
    }
}

// fn_0054dc90 plays
u32 read_old_club_records(char *stream, u32 is_buffered, u32 records, u32 count)  // fn_0054dc90
{
    u32 buffered;
    s32 record_at;
    u32 buffered_2;
    u32 buffered_3;
    u32 buffered_4;
    u32 buffered_5;
    u32 buffered_6;
    u32 buffered_7;
    u32 buffered_8;
    u32 buffered_9;
    u32 buffered_10;
    u32 buffered_11;
    u32 buffered_12;
    u32 buffered_13;
    u32 buffered_14;
    u32 buffered_15;
    u32 buffered_16;
    u32 buffered_17;
    u32 buffered_18;
    u32 buffered_19;
    u32 buffered_20;
    u32 buffered_21;
    u32 buffered_22;
    u32 buffered_23;
    u32 buffered_24;
    u32 buffered_25;
    u32 buffered_26;
    u32 buffered_27;
    u32 buffered_28;
    u32 buffered_29;
    u32 buffered_30;
    u32 buffered_31;
    u32 buffered_32;
    u32 buffered_33;
    u32 buffered_34;
    u32 buffered_35;
    u32 buffered_36;
    u32 buffered_37;
    u32 buffered_38;
    u32 buffered_39;
    u32 buffered_40;
    u32 buffered_41;
    u32 buffered_42;
    u32 buffered_43;
    u32 buffered_44;
    u32 buffered_45;
    u32 buffered_46;
    u32 buffered_47;
    u32 buffered_48;
    u32 index = 0;
    if (*(u32 *)((u8 *)&*(u32 *)&stream + 12) > 0) {
        s32 file_handle = *(s32 *)&*(u32 *)&stream;
        while (1) {
            s32 use_buffer = *(s32 *)((u8 *)&*(u32 *)&stream + 4);
            s32 row_offset = index * 9;
            if (use_buffer != 0) {
                record_at = *(s32 *)((u8 *)&*(u32 *)&stream + 8) + index * 5 + row_offset * 64;
                buffered_48 = read_buffered((char *)record_at, 4, 1, (ZipArchive *)file_handle);
            } else {
                record_at = *(s32 *)((u8 *)&*(u32 *)&stream + 8) + index * 5 + row_offset * 64;
                buffered_48 = read_file(record_at, 4, 1, (char *)file_handle);
            }
            if (buffered_48 >= 1) {
                if (use_buffer != 0) {
                    buffered_47 = read_buffered((char *)(record_at + 4), 51, 1, (ZipArchive *)file_handle);
                } else {
                    buffered_47 = read_file(record_at + 4, 51, 1, (char *)file_handle);
                }
                if (buffered_47 >= 1) {
                    if (use_buffer != 0) {
                        buffered_46 = read_buffered((char *)(record_at + 56), 26, 1, (ZipArchive *)file_handle);
                    } else {
                        buffered_46 = read_file(record_at + 56, 26, 1, (char *)file_handle);
                    }
                    if (buffered_46 >= 1) {
                        if (use_buffer != 0) {
                            buffered_45 = read_buffered((char *)(record_at + 83), 4, 1, (ZipArchive *)file_handle);
                        } else {
                            buffered_45 = read_file(record_at + 83, 4, 1, (char *)file_handle);
                        }
                        if (buffered_45 >= 1) {
                            if (use_buffer != 0) {
                                buffered_44 = read_buffered((char *)(record_at + 87), 4, 1, (ZipArchive *)file_handle);
                            } else {
                                buffered_44 = read_file(record_at + 87, 4, 1, (char *)file_handle);
                            }
                            if (buffered_44 >= 1) {
                                if (use_buffer != 0) {
                                    buffered_43 = read_buffered((char *)(record_at + 91), 4, 1, (ZipArchive *)file_handle);
                                } else {
                                    buffered_43 = read_file(record_at + 91, 4, 1, (char *)file_handle);
                                }
                                if (buffered_43 >= 1) {
                                    if (use_buffer != 0) {
                                        buffered_42 = read_buffered((char *)(record_at + 95), 1, 1, (ZipArchive *)file_handle);
                                    } else {
                                        buffered_42 = read_file(record_at + 95, 1, 1, (char *)file_handle);
                                    }
                                    if (buffered_42 >= 1) {
                                        if (use_buffer != 0) {
                                            buffered_41 = read_buffered((char *)(record_at + 96), 4, 1, (ZipArchive *)file_handle);
                                        } else {
                                            buffered_41 = read_file(record_at + 96, 4, 1, (char *)file_handle);
                                        }
                                        if (buffered_41 >= 1) {
                                            if (use_buffer != 0) {
                                                buffered_40 = read_buffered((char *)(record_at + 100), 1, 1, (ZipArchive *)file_handle);
                                            } else {
                                                buffered_40 = read_file(record_at + 100, 1, 1, (char *)file_handle);
                                            }
                                            if (buffered_40 >= 1) {
                                                if (use_buffer != 0) {
                                                    buffered_39 = read_buffered((char *)(record_at + 101), 4, 1, (ZipArchive *)file_handle);
                                                } else {
                                                    buffered_39 = read_file(record_at + 101, 4, 1, (char *)file_handle);
                                                }
                                                if (buffered_39 >= 1) {
                                                    if (use_buffer != 0) {
                                                        buffered_38 = read_buffered((char *)(record_at + 105), 4, 1, (ZipArchive *)file_handle);
                                                    } else {
                                                        buffered_38 = read_file(record_at + 105, 4, 1, (char *)file_handle);
                                                    }
                                                    if (buffered_38 >= 1) {
                                                        if (use_buffer != 0) {
                                                            buffered_37 = read_buffered((char *)(record_at + 109), 1, 1, (ZipArchive *)file_handle);
                                                        } else {
                                                            buffered_37 = read_file(record_at + 109, 1, 1, (char *)file_handle);
                                                        }
                                                        if (buffered_37 >= 1) {
                                                            if (use_buffer != 0) {
                                                                buffered_36 = read_buffered((char *)(record_at + 110), 4, 1, (ZipArchive *)file_handle);
                                                            } else {
                                                                buffered_36 = read_file(record_at + 110, 4, 1, (char *)file_handle);
                                                            }
                                                            if (buffered_36 >= 1) {
                                                                if (use_buffer != 0) {
                                                                    buffered_35 = read_buffered((char *)(record_at + 114), 1, 1, (ZipArchive *)file_handle);
                                                                } else {
                                                                    buffered_35 = read_file(record_at + 114, 1, 1, (char *)file_handle);
                                                                }
                                                                if (buffered_35 >= 1) {
                                                                    if (use_buffer != 0) {
                                                                        buffered_34 = read_buffered((char *)(record_at + 115), 4, 1, (ZipArchive *)file_handle);
                                                                    } else {
                                                                        buffered_34 = read_file(record_at + 115, 4, 1, (char *)file_handle);
                                                                    }
                                                                    if (buffered_34 >= 1) {
                                                                        if (use_buffer != 0) {
                                                                            buffered_33 = read_buffered((char *)(record_at + 119), 4, 1, (ZipArchive *)file_handle);
                                                                        } else {
                                                                            buffered_33 = read_file(record_at + 119, 4, 1, (char *)file_handle);
                                                                        }
                                                                        if (buffered_33 >= 1) {
                                                                            if (use_buffer != 0) {
                                                                                buffered_32 = read_buffered((char *)(record_at + 123), 4, 1, (ZipArchive *)file_handle);
                                                                            } else {
                                                                                buffered_32 = read_file(record_at + 123, 4, 1, (char *)file_handle);
                                                                            }
                                                                            if (buffered_32 >= 1) {
                                                                                if (use_buffer != 0) {
                                                                                    buffered_31 = read_buffered((char *)(record_at + 127), 1, 1, (ZipArchive *)file_handle);
                                                                                } else {
                                                                                    buffered_31 = read_file(record_at + 127, 1, 1, (char *)file_handle);
                                                                                }
                                                                                if (buffered_31 >= 1) {
                                                                                    if (use_buffer != 0) {
                                                                                        buffered_30 = read_buffered((char *)((u32)&*(u32 *)&stream), 1, 1, (ZipArchive *)file_handle);
                                                                                    } else {
                                                                                        buffered_30 = read_file((u32)&*(u32 *)&stream, 1, 1, (char *)file_handle);
                                                                                    }
                                                                                    if (buffered_30 >= 1) {
                                                                                        u8 reputation_byte = *(u8 *)&*(u32 *)&stream;
                                                                                        *(s16 *)(record_at + 128) = reputation_byte;
                                                                                        if (reputation_byte == 0) {
                                                                                            *(s16 *)(record_at + 128) = 1;
                                                                                        }
                                                                                        *(s16 *)(record_at + 128) = *(s16 *)(record_at + 128) * 500;
                                                                                        if (use_buffer != 0) {
                                                                                            buffered_29 = read_buffered((char *)(record_at + 130), 1, 1, (ZipArchive *)file_handle);
                                                                                        } else {
                                                                                            buffered_29 = read_file(record_at + 130, 1, 1, (char *)file_handle);
                                                                                        }
                                                                                        if (buffered_29 >= 1) {
                                                                                            if (use_buffer != 0) {
                                                                                                buffered_28 = read_buffered((char *)(record_at + 131), 4, 1, (ZipArchive *)file_handle);
                                                                                            } else {
                                                                                                buffered_28 = read_file(record_at + 131, 4, 1, (char *)file_handle);
                                                                                            }
                                                                                            if (buffered_28 >= 1) {
                                                                                                if (use_buffer != 0) {
                                                                                                    buffered_27 = read_buffered((char *)(record_at + 135), 4, 1, (ZipArchive *)file_handle);
                                                                                                } else {
                                                                                                    buffered_27 = read_file(record_at + 135, 4, 1, (char *)file_handle);
                                                                                                }
                                                                                                if (buffered_27 >= 1) {
                                                                                                    if (use_buffer != 0) {
                                                                                                        buffered_26 = read_buffered((char *)(record_at + 139), 4, 1, (ZipArchive *)file_handle);
                                                                                                    } else {
                                                                                                        buffered_26 = read_file(record_at + 139, 4, 1, (char *)file_handle);
                                                                                                    }
                                                                                                    if (buffered_26 >= 1) {
                                                                                                        if (use_buffer != 0) {
                                                                                                            buffered_25 = read_buffered((char *)(record_at + 143), 4, 1, (ZipArchive *)file_handle);
                                                                                                        } else {
                                                                                                            buffered_25 = read_file(record_at + 143, 4, 1, (char *)file_handle);
                                                                                                        }
                                                                                                        if (buffered_25 >= 1) {
                                                                                                            if (use_buffer != 0) {
                                                                                                                buffered_24 = read_buffered((char *)(record_at + 147), 4, 1, (ZipArchive *)file_handle);
                                                                                                            } else {
                                                                                                                buffered_24 = read_file(record_at + 147, 4, 1, (char *)file_handle);
                                                                                                            }
                                                                                                            if (buffered_24 >= 1) {
                                                                                                                if (use_buffer != 0) {
                                                                                                                    buffered_23 = read_buffered((char *)(record_at + 151), 4, 1, (ZipArchive *)file_handle);
                                                                                                                } else {
                                                                                                                    buffered_23 = read_file(record_at + 151, 4, 1, (char *)file_handle);
                                                                                                                }
                                                                                                                if (buffered_23 >= 1) {
                                                                                                                    if (use_buffer != 0) {
                                                                                                                        buffered_22 = read_buffered((char *)(record_at + 155), 4, 1, (ZipArchive *)file_handle);
                                                                                                                    } else {
                                                                                                                        buffered_22 = read_file(record_at + 155, 4, 1, (char *)file_handle);
                                                                                                                    }
                                                                                                                    if (buffered_22 >= 1) {
                                                                                                                        if (use_buffer != 0) {
                                                                                                                            buffered_21 = read_buffered((char *)(record_at + 159), 4, 1, (ZipArchive *)file_handle);
                                                                                                                        } else {
                                                                                                                            buffered_21 = read_file(record_at + 159, 4, 1, (char *)file_handle);
                                                                                                                        }
                                                                                                                        if (buffered_21 >= 1) {
                                                                                                                            if (use_buffer != 0) {
                                                                                                                                buffered_20 = read_buffered((char *)(record_at + 163), 4, 1, (ZipArchive *)file_handle);
                                                                                                                            } else {
                                                                                                                                buffered_20 = read_file(record_at + 163, 4, 1, (char *)file_handle);
                                                                                                                            }
                                                                                                                            if (buffered_20 >= 1) {
                                                                                                                                if (use_buffer != 0) {
                                                                                                                                    buffered_19 = read_buffered((char *)(record_at + 167), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                } else {
                                                                                                                                    buffered_19 = read_file(record_at + 167, 4, 1, (char *)file_handle);
                                                                                                                                }
                                                                                                                                if (buffered_19 >= 1) {
                                                                                                                                    if (use_buffer != 0) {
                                                                                                                                        buffered_18 = read_buffered((char *)(record_at + 171), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                    } else {
                                                                                                                                        buffered_18 = read_file(record_at + 171, 4, 1, (char *)file_handle);
                                                                                                                                    }
                                                                                                                                    if (buffered_18 >= 1) {
                                                                                                                                        if (use_buffer != 0) {
                                                                                                                                            buffered_17 = read_buffered((char *)(record_at + 175), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                        } else {
                                                                                                                                            buffered_17 = read_file(record_at + 175, 4, 1, (char *)file_handle);
                                                                                                                                        }
                                                                                                                                        if (buffered_17 >= 1) {
                                                                                                                                            if (use_buffer != 0) {
                                                                                                                                                buffered_16 = read_buffered((char *)(record_at + 179), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                            } else {
                                                                                                                                                buffered_16 = read_file(record_at + 179, 4, 1, (char *)file_handle);
                                                                                                                                            }
                                                                                                                                            if (buffered_16 >= 1) {
                                                                                                                                                if (use_buffer != 0) {
                                                                                                                                                    buffered_15 = read_buffered((char *)(record_at + 183), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                } else {
                                                                                                                                                    buffered_15 = read_file(record_at + 183, 4, 1, (char *)file_handle);
                                                                                                                                                }
                                                                                                                                                if (buffered_15 >= 1) {
                                                                                                                                                    if (use_buffer != 0) {
                                                                                                                                                        buffered_14 = read_buffered((char *)(record_at + 187), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                    } else {
                                                                                                                                                        buffered_14 = read_file(record_at + 187, 4, 1, (char *)file_handle);
                                                                                                                                                    }
                                                                                                                                                    if (buffered_14 >= 1) {
                                                                                                                                                        if (use_buffer != 0) {
                                                                                                                                                            buffered_13 = read_buffered((char *)(record_at + 191), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                        } else {
                                                                                                                                                            buffered_13 = read_file(record_at + 191, 4, 1, (char *)file_handle);
                                                                                                                                                        }
                                                                                                                                                        if (buffered_13 >= 1) {
                                                                                                                                                            u32 count_2 = 0;
                                                                                                                                                            s32 out = record_at + 195;
                                                                                                                                                            while (count_2 < 3) {
                                                                                                                                                                if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                    buffered_12 = read_buffered((char *)out, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                } else {
                                                                                                                                                                    buffered_12 = read_file(out, 4, 1, (char *)file_handle);
                                                                                                                                                                }
                                                                                                                                                                if (buffered_12 < 1) {
                                                                                                                                                                    return 0;
                                                                                                                                                                }
                                                                                                                                                                count_2++;
                                                                                                                                                                out += 4;
                                                                                                                                                            }
                                                                                                                                                            if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                buffered_11 = read_buffered((char *)(record_at + 207), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                            } else {
                                                                                                                                                                buffered_11 = read_file(record_at + 207, 4, 1, (char *)file_handle);
                                                                                                                                                            }
                                                                                                                                                            if (buffered_11 >= 1) {
                                                                                                                                                                if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                    buffered_10 = read_buffered((char *)(record_at + 211), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                } else {
                                                                                                                                                                    buffered_10 = read_file(record_at + 211, 4, 1, (char *)file_handle);
                                                                                                                                                                }
                                                                                                                                                                if (buffered_10 >= 1) {
                                                                                                                                                                    u32 count_3 = 0;
                                                                                                                                                                    s32 out_2 = record_at + 215;
                                                                                                                                                                    while (count_3 < 50) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_9 = read_buffered((char *)out_2, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_9 = read_file(out_2, 4, 1, (char *)file_handle);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_9 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_3++;
                                                                                                                                                                        out_2 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    u32 count_4 = 0;
                                                                                                                                                                    s32 out_3 = record_at + 415;
                                                                                                                                                                    while (count_4 < 5) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_8 = read_buffered((char *)out_3, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_8 = read_file(out_3, 4, 1, (char *)file_handle);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_8 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_4++;
                                                                                                                                                                        out_3 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    u32 count_5 = 0;
                                                                                                                                                                    s32 out_4 = record_at + 435;
                                                                                                                                                                    while (count_5 < 7) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_7 = read_buffered((char *)out_4, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_7 = read_file(out_4, 4, 1, (char *)file_handle);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_7 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_5++;
                                                                                                                                                                        out_4 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    u32 count_6 = 0;
                                                                                                                                                                    s32 out_5 = record_at + 463;
                                                                                                                                                                    while (count_6 < 3) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_6 = read_buffered((char *)out_5, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_6 = read_file(out_5, 4, 1, (char *)file_handle);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_6 < 1) {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                        count_6++;
                                                                                                                                                                        out_5 += 4;
                                                                                                                                                                    }
                                                                                                                                                                    if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                        buffered_5 = read_buffered((char *)(record_at + 475), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                    } else {
                                                                                                                                                                        buffered_5 = read_file(record_at + 475, 4, 1, (char *)file_handle);
                                                                                                                                                                    }
                                                                                                                                                                    if (buffered_5 >= 1) {
                                                                                                                                                                        if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                            buffered_4 = read_buffered((char *)(record_at + 479), 1, 1, (ZipArchive *)file_handle);
                                                                                                                                                                        } else {
                                                                                                                                                                            buffered_4 = read_file(record_at + 479, 1, 1, (char *)file_handle);
                                                                                                                                                                        }
                                                                                                                                                                        if (buffered_4 >= 1) {
                                                                                                                                                                            u32 count_7 = 0;
                                                                                                                                                                            s32 out_6 = record_at + 480;
                                                                                                                                                                            while (count_7 < 20) {
                                                                                                                                                                                if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                                    buffered_3 = read_buffered((char *)out_6, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                                } else {
                                                                                                                                                                                    buffered_3 = read_file(out_6, 4, 1, (char *)file_handle);
                                                                                                                                                                                }
                                                                                                                                                                                if (buffered_3 < 1) {
                                                                                                                                                                                    return 0;
                                                                                                                                                                                }
                                                                                                                                                                                count_7++;
                                                                                                                                                                                out_6 += 4;
                                                                                                                                                                            }
                                                                                                                                                                            u32 count_8 = 0;
                                                                                                                                                                            s32 out_7 = record_at + 560;
                                                                                                                                                                            while (count_8 < 4) {
                                                                                                                                                                                if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                                    buffered_2 = read_buffered((char *)out_7, 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                                } else {
                                                                                                                                                                                    buffered_2 = read_file(out_7, 4, 1, (char *)file_handle);
                                                                                                                                                                                }
                                                                                                                                                                                if (buffered_2 < 1) {
                                                                                                                                                                                    return 0;
                                                                                                                                                                                }
                                                                                                                                                                                count_8++;
                                                                                                                                                                                out_7 += 4;
                                                                                                                                                                            }
                                                                                                                                                                            if (*(s32 *)((u8 *)&*(u32 *)&stream + 4) != 0) {
                                                                                                                                                                                buffered = read_buffered((char *)(record_at + 576), 4, 1, (ZipArchive *)file_handle);
                                                                                                                                                                            } else {
                                                                                                                                                                                buffered = read_file(record_at + 576, 4, 1, (char *)file_handle);
                                                                                                                                                                            }
                                                                                                                                                                            if (buffered >= 1) {
                                                                                                                                                                                index++;
                                                                                                                                                                                if (index >= *(u32 *)((u8 *)&*(u32 *)&stream + 12)) {
                                                                                                                                                                                    break;
                                                                                                                                                                                }
                                                                                                                                                                            } else {
                                                                                                                                                                                return 0;
                                                                                                                                                                            }
                                                                                                                                                                        } else {
                                                                                                                                                                            return 0;
                                                                                                                                                                        }
                                                                                                                                                                    } else {
                                                                                                                                                                        return 0;
                                                                                                                                                                    }
                                                                                                                                                                } else {
                                                                                                                                                                    return 0;
                                                                                                                                                                }
                                                                                                                                                            } else {
                                                                                                                                                                return 0;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            return 0;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        return 0;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    return 0;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                return 0;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            return 0;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        return 0;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    return 0;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                return 0;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            return 0;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        return 0;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    return 0;
                                                                                                                }
                                                                                                            } else {
                                                                                                                return 0;
                                                                                                            }
                                                                                                        } else {
                                                                                                            return 0;
                                                                                                        }
                                                                                                    } else {
                                                                                                        return 0;
                                                                                                    }
                                                                                                } else {
                                                                                                    return 0;
                                                                                                }
                                                                                            } else {
                                                                                                return 0;
                                                                                            }
                                                                                        } else {
                                                                                            return 0;
                                                                                        }
                                                                                    } else {
                                                                                        return 0;
                                                                                    }
                                                                                } else {
                                                                                    return 0;
                                                                                }
                                                                            } else {
                                                                                return 0;
                                                                            }
                                                                        } else {
                                                                            return 0;
                                                                        }
                                                                    } else {
                                                                        return 0;
                                                                    }
                                                                } else {
                                                                    return 0;
                                                                }
                                                            } else {
                                                                return 0;
                                                            }
                                                        } else {
                                                            return 0;
                                                        }
                                                    } else {
                                                        return 0;
                                                    }
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                return 0;
                                            }
                                        } else {
                                            return 0;
                                        }
                                    } else {
                                        return 0;
                                    }
                                } else {
                                    return 0;
                                }
                            } else {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        return 1;
        return 0;
    }
    return 1;
}

// fn_0054e5d0 exact
u32 write_club_records(char *stream, u32 mode, Club *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x245u, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x245u, count, stream);
    }
    return result == count;
}

// fn_0054e630 exact
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
namespace here {
    u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
}

u32 read_person_records(char *stream, u32 reading, Person *buffer, CompStats *record)
{
    char scratch[512];
    u32 result;
    u32 count = record->record_count;
    switch (record->file_version) {
    case 2:
        break;
    default:
        split_path(db_files_source_path, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x33a);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
        break;
    }
    if (reading != 0) {
        result = here::read_buffered((u32)buffer, 0x6e, count, (u32)stream);
    } else {
        result = read_file((s32)buffer, 0x6e, count, stream);
    }
    return (u32)(result == count);
}

// fn_0054e720 exact
u32 write_person_records(char *stream, u32 mode, Person *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x6eu, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x6eu, count, stream);
    }
    return result == count;
}

// fn_0054e780 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_157_byte_records(char *stream, s32 is_buffered, char *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 910);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 157, count, (s32)stream);
        } else {
            result = read_file((s32)records, 157, count, stream);
        }
        return result == count;
    }
}

// fn_0054e880 exact
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
namespace here {
    u32 read_old_non_player_records(u32, u32, u32, u32);  // fn_0054e9a0
    u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
}

u32 read_non_player_records(char *stream, u32 is_buffered, NonPlayer *records, CompStats *file_info)
{
    char scratch[512];
    u8 *buf_a;
    u8 *buf_b;
    u32 result;
    buf_a = (u8 *)scratch;
    buf_b = (u8 *)&scratch[256];
    u32 count = file_info->record_count;
    u32 mode = file_info->file_version;
    switch (mode) {
    case 1:
        return here::read_old_non_player_records((u32)stream, is_buffered, (u32)records, count);
    case 2:
        break;
    default:
        split_path(db_files_source_path, 0, 0, (char *)buf_b, (char *)buf_a);
        print_to_text(message_text, error_format, version_text(), buf_b, buf_a, 0x3ef);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
        break;
    }
    if (is_buffered != 0) {
        result = here::read_buffered((u32)records, 0x44, count, (u32)stream);
    } else {
        result = read_file((s32)records, 0x44, count, stream);
    }
    return result == count ? 1 : 0;
}

// fn_0054e9a0 plays
u32 read_old_non_player_records(char *stream, u32 is_buffered, NonPlayer *records, u32 count)  // fn_0054e9a0
{
    u32 buffered;
    s32 record;
    u32 buffered_2;
    u32 buffered_3;
    u32 buffered_4;
    u32 buffered_5;
    u32 buffered_6;
    u32 buffered_7;
    u32 buffered_8;
    u32 buffered_9;
    u32 buffered_10;
    u32 buffered_11;
    u32 buffered_12;
    u32 buffered_13;
    u32 buffered_14;
    u32 buffered_15;
    u32 buffered_16;
    u32 buffered_17;
    u32 buffered_18;
    u32 buffered_19;
    u32 buffered_20;
    u32 buffered_21;
    u32 buffered_22;
    u32 buffered_23;
    u32 buffered_24;
    u32 buffered_25;
    u32 buffered_26;
    u32 buffered_27;
    u32 buffered_28;
    u32 buffered_29;
    u32 buffered_30;
    u32 buffered_31;
    u32 buffered_32;
    u32 buffered_33;
    u32 buffered_34;
    u32 buffered_35;
    u32 buffered_36;
    u32 index = 0;
    if (*(u32 *)((u8 *)&is_buffered + 8) > 0) {
        s32 buffered_flag = *(s32 *)&is_buffered;
        while (1) {
            if (buffered_flag != 0) {
                record = *(s32 *)((u8 *)&is_buffered + 4) + index * 68;
                buffered_36 = read_buffered((char *)record, 4, 1, (ZipArchive *)((s32)stream));
            } else {
                record = *(s32 *)((u8 *)&is_buffered + 4) + index * 68;
                buffered_36 = read_file(record, 4, 1, (char *)((s32)stream));
            }
            if (buffered_36 >= 1) {
                if (buffered_flag != 0) {
                    buffered_35 = read_buffered((char *)(record + 4), 2, 1, (ZipArchive *)((s32)stream));
                } else {
                    buffered_35 = read_file(record + 4, 2, 1, (char *)((s32)stream));
                }
                if (buffered_35 >= 1) {
                    if (buffered_flag != 0) {
                        buffered_34 = read_buffered((char *)(record + 6), 2, 1, (ZipArchive *)((s32)stream));
                    } else {
                        buffered_34 = read_file(record + 6, 2, 1, (char *)((s32)stream));
                    }
                    if (buffered_34 >= 1) {
                        if (buffered_flag != 0) {
                            buffered_33 = read_buffered((char *)((u32)&is_buffered), 1, 1, (ZipArchive *)((s32)stream));
                        } else {
                            buffered_33 = read_file((u32)&is_buffered, 1, 1, (char *)((s32)stream));
                        }
                        if (buffered_33 >= 1) {
                            *(s16 *)(record + 8) = *(u8 *)&is_buffered;
                            if (buffered_flag != 0) {
                                buffered_32 = read_buffered((char *)((u32)&is_buffered), 1, 1, (ZipArchive *)((s32)stream));
                            } else {
                                buffered_32 = read_file((u32)&is_buffered, 1, 1, (char *)((s32)stream));
                            }
                            if (buffered_32 >= 1) {
                                *(s16 *)(record + 10) = *(u8 *)&is_buffered;
                                if (buffered_flag != 0) {
                                    buffered_31 = read_buffered((char *)((u32)&is_buffered), 1, 1, (ZipArchive *)((s32)stream));
                                } else {
                                    buffered_31 = read_file((u32)&is_buffered, 1, 1, (char *)((s32)stream));
                                }
                                if (buffered_31 >= 1) {
                                    *(s16 *)(record + 12) = *(u8 *)&is_buffered;
                                    if (buffered_flag != 0) {
                                        buffered_30 = read_buffered((char *)(record + 14), 1, 1, (ZipArchive *)((s32)stream));
                                    } else {
                                        buffered_30 = read_file(record + 14, 1, 1, (char *)((s32)stream));
                                    }
                                    if (buffered_30 >= 1) {
                                        if (buffered_flag != 0) {
                                            buffered_29 = read_buffered((char *)(record + 15), 1, 1, (ZipArchive *)((s32)stream));
                                        } else {
                                            buffered_29 = read_file(record + 15, 1, 1, (char *)((s32)stream));
                                        }
                                        if (buffered_29 >= 1) {
                                            if (buffered_flag != 0) {
                                                buffered_28 = read_buffered((char *)(record + 16), 1, 1, (ZipArchive *)((s32)stream));
                                            } else {
                                                buffered_28 = read_file(record + 16, 1, 1, (char *)((s32)stream));
                                            }
                                            if (buffered_28 >= 1) {
                                                if (buffered_flag != 0) {
                                                    buffered_27 = read_buffered((char *)(record + 17), 1, 1, (ZipArchive *)((s32)stream));
                                                } else {
                                                    buffered_27 = read_file(record + 17, 1, 1, (char *)((s32)stream));
                                                }
                                                if (buffered_27 >= 1) {
                                                    if (buffered_flag != 0) {
                                                        buffered_26 = read_buffered((char *)(record + 18), 1, 1, (ZipArchive *)((s32)stream));
                                                    } else {
                                                        buffered_26 = read_file(record + 18, 1, 1, (char *)((s32)stream));
                                                    }
                                                    if (buffered_26 >= 1) {
                                                        if (buffered_flag != 0) {
                                                            buffered_25 = read_buffered((char *)(record + 19), 1, 1, (ZipArchive *)((s32)stream));
                                                        } else {
                                                            buffered_25 = read_file(record + 19, 1, 1, (char *)((s32)stream));
                                                        }
                                                        if (buffered_25 >= 1) {
                                                            if (buffered_flag != 0) {
                                                                buffered_24 = read_buffered((char *)(record + 20), 1, 1, (ZipArchive *)((s32)stream));
                                                            } else {
                                                                buffered_24 = read_file(record + 20, 1, 1, (char *)((s32)stream));
                                                            }
                                                            if (buffered_24 >= 1) {
                                                                if (buffered_flag != 0) {
                                                                    buffered_23 = read_buffered((char *)(record + 21), 1, 1, (ZipArchive *)((s32)stream));
                                                                } else {
                                                                    buffered_23 = read_file(record + 21, 1, 1, (char *)((s32)stream));
                                                                }
                                                                if (buffered_23 >= 1) {
                                                                    if (buffered_flag != 0) {
                                                                        buffered_22 = read_buffered((char *)(record + 22), 1, 1, (ZipArchive *)((s32)stream));
                                                                    } else {
                                                                        buffered_22 = read_file(record + 22, 1, 1, (char *)((s32)stream));
                                                                    }
                                                                    if (buffered_22 >= 1) {
                                                                        if (buffered_flag != 0) {
                                                                            buffered_21 = read_buffered((char *)(record + 23), 1, 1, (ZipArchive *)((s32)stream));
                                                                        } else {
                                                                            buffered_21 = read_file(record + 23, 1, 1, (char *)((s32)stream));
                                                                        }
                                                                        if (buffered_21 >= 1) {
                                                                            if (buffered_flag != 0) {
                                                                                buffered_20 = read_buffered((char *)(record + 24), 1, 1, (ZipArchive *)((s32)stream));
                                                                            } else {
                                                                                buffered_20 = read_file(record + 24, 1, 1, (char *)((s32)stream));
                                                                            }
                                                                            if (buffered_20 >= 1) {
                                                                                if (buffered_flag != 0) {
                                                                                    buffered_19 = read_buffered((char *)(record + 25), 1, 1, (ZipArchive *)((s32)stream));
                                                                                } else {
                                                                                    buffered_19 = read_file(record + 25, 1, 1, (char *)((s32)stream));
                                                                                }
                                                                                if (buffered_19 >= 1) {
                                                                                    if (buffered_flag != 0) {
                                                                                        buffered_18 = read_buffered((char *)(record + 26), 1, 1, (ZipArchive *)((s32)stream));
                                                                                    } else {
                                                                                        buffered_18 = read_file(record + 26, 1, 1, (char *)((s32)stream));
                                                                                    }
                                                                                    if (buffered_18 >= 1) {
                                                                                        if (buffered_flag != 0) {
                                                                                            buffered_17 = read_buffered((char *)(record + 27), 1, 1, (ZipArchive *)((s32)stream));
                                                                                        } else {
                                                                                            buffered_17 = read_file(record + 27, 1, 1, (char *)((s32)stream));
                                                                                        }
                                                                                        if (buffered_17 >= 1) {
                                                                                            if (buffered_flag != 0) {
                                                                                                buffered_16 = read_buffered((char *)(record + 28), 1, 1, (ZipArchive *)((s32)stream));
                                                                                            } else {
                                                                                                buffered_16 = read_file(record + 28, 1, 1, (char *)((s32)stream));
                                                                                            }
                                                                                            if (buffered_16 >= 1) {
                                                                                                if (buffered_flag != 0) {
                                                                                                    buffered_15 = read_buffered((char *)(record + 29), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                } else {
                                                                                                    buffered_15 = read_file(record + 29, 1, 1, (char *)((s32)stream));
                                                                                                }
                                                                                                if (buffered_15 >= 1) {
                                                                                                    if (buffered_flag != 0) {
                                                                                                        buffered_14 = read_buffered((char *)(record + 30), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                    } else {
                                                                                                        buffered_14 = read_file(record + 30, 1, 1, (char *)((s32)stream));
                                                                                                    }
                                                                                                    if (buffered_14 >= 1) {
                                                                                                        if (buffered_flag != 0) {
                                                                                                            buffered_13 = read_buffered((char *)(record + 31), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                        } else {
                                                                                                            buffered_13 = read_file(record + 31, 1, 1, (char *)((s32)stream));
                                                                                                        }
                                                                                                        if (buffered_13 >= 1) {
                                                                                                            if (buffered_flag != 0) {
                                                                                                                buffered_12 = read_buffered((char *)(record + 32), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                            } else {
                                                                                                                buffered_12 = read_file(record + 32, 1, 1, (char *)((s32)stream));
                                                                                                            }
                                                                                                            if (buffered_12 >= 1) {
                                                                                                                if (buffered_flag != 0) {
                                                                                                                    buffered_11 = read_buffered((char *)(record + 33), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                                } else {
                                                                                                                    buffered_11 = read_file(record + 33, 1, 1, (char *)((s32)stream));
                                                                                                                }
                                                                                                                if (buffered_11 >= 1) {
                                                                                                                    if (buffered_flag != 0) {
                                                                                                                        buffered_10 = read_buffered((char *)(record + 34), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                                    } else {
                                                                                                                        buffered_10 = read_file(record + 34, 1, 1, (char *)((s32)stream));
                                                                                                                    }
                                                                                                                    if (buffered_10 >= 1) {
                                                                                                                        if (buffered_flag != 0) {
                                                                                                                            buffered_9 = read_buffered((char *)(record + 35), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                        } else {
                                                                                                                            buffered_9 = read_file(record + 35, 4, 1, (char *)((s32)stream));
                                                                                                                        }
                                                                                                                        if (buffered_9 >= 1) {
                                                                                                                            if (buffered_flag != 0) {
                                                                                                                                buffered_8 = read_buffered((char *)(record + 39), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                            } else {
                                                                                                                                buffered_8 = read_file(record + 39, 4, 1, (char *)((s32)stream));
                                                                                                                            }
                                                                                                                            if (buffered_8 >= 1) {
                                                                                                                                if (buffered_flag != 0) {
                                                                                                                                    buffered_7 = read_buffered((char *)(record + 43), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                                } else {
                                                                                                                                    buffered_7 = read_file(record + 43, 4, 1, (char *)((s32)stream));
                                                                                                                                }
                                                                                                                                if (buffered_7 >= 1) {
                                                                                                                                    if (buffered_flag != 0) {
                                                                                                                                        buffered_6 = read_buffered((char *)(record + 47), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                                    } else {
                                                                                                                                        buffered_6 = read_file(record + 47, 4, 1, (char *)((s32)stream));
                                                                                                                                    }
                                                                                                                                    if (buffered_6 >= 1) {
                                                                                                                                        if (buffered_flag != 0) {
                                                                                                                                            buffered_5 = read_buffered((char *)(record + 51), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                                        } else {
                                                                                                                                            buffered_5 = read_file(record + 51, 4, 1, (char *)((s32)stream));
                                                                                                                                        }
                                                                                                                                        if (buffered_5 >= 1) {
                                                                                                                                            if (buffered_flag != 0) {
                                                                                                                                                buffered_4 = read_buffered((char *)(record + 55), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                                            } else {
                                                                                                                                                buffered_4 = read_file(record + 55, 4, 1, (char *)((s32)stream));
                                                                                                                                            }
                                                                                                                                            if (buffered_4 >= 1) {
                                                                                                                                                if (buffered_flag != 0) {
                                                                                                                                                    buffered_3 = read_buffered((char *)(record + 59), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                                                } else {
                                                                                                                                                    buffered_3 = read_file(record + 59, 4, 1, (char *)((s32)stream));
                                                                                                                                                }
                                                                                                                                                if (buffered_3 >= 1) {
                                                                                                                                                    if (buffered_flag != 0) {
                                                                                                                                                        buffered_2 = read_buffered((char *)(record + 63), 4, 1, (ZipArchive *)((s32)stream));
                                                                                                                                                    } else {
                                                                                                                                                        buffered_2 = read_file(record + 63, 4, 1, (char *)((s32)stream));
                                                                                                                                                    }
                                                                                                                                                    if (buffered_2 >= 1) {
                                                                                                                                                        if (buffered_flag != 0) {
                                                                                                                                                            buffered = read_buffered((char *)(record + 67), 1, 1, (ZipArchive *)((s32)stream));
                                                                                                                                                        } else {
                                                                                                                                                            buffered = read_file(record + 67, 1, 1, (char *)((s32)stream));
                                                                                                                                                        }
                                                                                                                                                        if (buffered >= 1) {
                                                                                                                                                            index++;
                                                                                                                                                            if (index >= *(u32 *)((u8 *)&is_buffered + 8)) {
                                                                                                                                                                break;
                                                                                                                                                            }
                                                                                                                                                        } else {
                                                                                                                                                            return 0;
                                                                                                                                                        }
                                                                                                                                                    } else {
                                                                                                                                                        return 0;
                                                                                                                                                    }
                                                                                                                                                } else {
                                                                                                                                                    return 0;
                                                                                                                                                }
                                                                                                                                            } else {
                                                                                                                                                return 0;
                                                                                                                                            }
                                                                                                                                        } else {
                                                                                                                                            return 0;
                                                                                                                                        }
                                                                                                                                    } else {
                                                                                                                                        return 0;
                                                                                                                                    }
                                                                                                                                } else {
                                                                                                                                    return 0;
                                                                                                                                }
                                                                                                                            } else {
                                                                                                                                return 0;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            return 0;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        return 0;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    return 0;
                                                                                                                }
                                                                                                            } else {
                                                                                                                return 0;
                                                                                                            }
                                                                                                        } else {
                                                                                                            return 0;
                                                                                                        }
                                                                                                    } else {
                                                                                                        return 0;
                                                                                                    }
                                                                                                } else {
                                                                                                    return 0;
                                                                                                }
                                                                                            } else {
                                                                                                return 0;
                                                                                            }
                                                                                        } else {
                                                                                            return 0;
                                                                                        }
                                                                                    } else {
                                                                                        return 0;
                                                                                    }
                                                                                } else {
                                                                                    return 0;
                                                                                }
                                                                            } else {
                                                                                return 0;
                                                                            }
                                                                        } else {
                                                                            return 0;
                                                                        }
                                                                    } else {
                                                                        return 0;
                                                                    }
                                                                } else {
                                                                    return 0;
                                                                }
                                                            } else {
                                                                return 0;
                                                            }
                                                        } else {
                                                            return 0;
                                                        }
                                                    } else {
                                                        return 0;
                                                    }
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                return 0;
                                            }
                                        } else {
                                            return 0;
                                        }
                                    } else {
                                        return 0;
                                    }
                                } else {
                                    return 0;
                                }
                            } else {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        return 1;
        return 0;
    }
    return 1;
}

// fn_0054efd0 exact
u32 write_non_player_records(char *stream, u32 mode, NonPlayer *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x44u, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x44u, count, stream);
    }
    return result == count;
}

// fn_0054f030 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_player_records(char *stream, s32 is_buffered, Player *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    s32 version = file_info->file_version;
    switch (version) {
    default:
        REPORT_ERROR(db_files_source_path, 1146);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 2:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 70, count, (s32)stream);
        } else {
            result = read_file((s32)records, 70, count, stream);
        }
        return result == count;
    case 1:
        return read_old_player_records(stream, is_buffered, (s32)records, count);
    }
}

// fn_0054f150 exact
u32 read_old_player_records(char *stream, s32 mem, s32 data, u32 count)
{
    u32 buffered;
    s32 record;
    u32 buffered_2;
    u32 buffered_3;
    u32 buffered_4;
    u32 buffered_5;
    u32 buffered_6;
    u32 buffered_7;
    u32 buffered_8;
    u32 buffered_9;
    u32 buffered_10;
    u32 buffered_11;
    u32 buffered_12;
    u32 buffered_13;
    u32 buffered_14;
    u32 buffered_15;
    u32 buffered_16;
    u32 buffered_17;
    u32 buffered_18;
    u32 buffered_19;
    u32 buffered_20;
    u32 buffered_21;
    u32 buffered_22;
    u32 buffered_23;
    u32 buffered_24;
    u32 buffered_25;
    u32 buffered_26;
    u32 buffered_27;
    u32 buffered_28;
    u32 buffered_29;
    u32 buffered_30;
    u32 buffered_31;
    u32 buffered_32;
    u32 buffered_33;
    u32 buffered_34;
    u32 buffered_35;
    u32 buffered_36;
    u32 buffered_37;
    u32 buffered_38;
    u32 buffered_39;
    u32 buffered_40;
    u32 buffered_41;
    u32 buffered_42;
    u32 buffered_43;
    u32 buffered_44;
    u32 buffered_45;
    u32 buffered_46;
    u32 buffered_47;
    u32 buffered_48;
    u32 buffered_49;
    u32 buffered_50;
    u32 buffered_51;
    u32 buffered_52;
    u32 buffered_53;
    u32 buffered_54;
    u32 buffered_55;
    u32 buffered_56;
    u32 buffered_57;
    u32 buffered_58;
    u32 buffered_59;
    u32 buffered_60;
    u32 buffered_61;
    u32 buffered_62;
    u8 tmp;
    for (u32 index = 0; index < count; index++) {
        ;
        ;
        if (mem != 0) {
            record = (s32)&((Player *)data)[index];
            buffered_62 = read_buffered((char *)record, 4, 1, (ZipArchive *)stream);
        } else {
            record = (s32)&((Player *)data)[index];
            buffered_62 = read_file(record, 4, 1, stream);
        }
        if (buffered_62 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_61 = read_buffered((char *)(record + 4), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_61 = read_file(record + 4, 1, 1, stream);
        }
        if (buffered_61 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_60 = read_buffered((char *)(record + 5), 2, 1, (ZipArchive *)stream);
        } else {
            buffered_60 = read_file(record + 5, 2, 1, stream);
        }
        if (buffered_60 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_59 = read_buffered((char *)(record + 7), 2, 1, (ZipArchive *)stream);
        } else {
            buffered_59 = read_file(record + 7, 2, 1, stream);
        }
        if (buffered_59 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_58 = read_buffered((char *)&tmp, 1, 1, (ZipArchive *)stream);
        } else {
            buffered_58 = read_file((u32)&tmp, 1, 1, stream);
        }
        if (buffered_58 < 1) {
            return 0;
        }
        *(s16 *)(record + 9) = tmp;
        if (mem != 0) {
            buffered_57 = read_buffered((char *)&tmp, 1, 1, (ZipArchive *)stream);
        } else {
            buffered_57 = read_file((u32)&tmp, 1, 1, stream);
        }
        if (buffered_57 < 1) {
            return 0;
        }
        *(s16 *)(record + 11) = tmp;
        if (mem != 0) {
            buffered_56 = read_buffered((char *)&tmp, 1, 1, (ZipArchive *)stream);
        } else {
            buffered_56 = read_file((u32)&tmp, 1, 1, stream);
        }
        if (buffered_56 < 1) {
            return 0;
        }
        *(s16 *)(record + 13) = tmp;
        if (mem != 0) {
            buffered_55 = read_buffered((char *)(record + 15), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_55 = read_file(record + 15, 1, 1, stream);
        }
        if (buffered_55 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_54 = read_buffered((char *)(record + 16), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_54 = read_file(record + 16, 1, 1, stream);
        }
        if (buffered_54 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_53 = read_buffered((char *)(record + 17), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_53 = read_file(record + 17, 1, 1, stream);
        }
        if (buffered_53 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_52 = read_buffered((char *)(record + 18), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_52 = read_file(record + 18, 1, 1, stream);
        }
        if (buffered_52 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_51 = read_buffered((char *)(record + 19), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_51 = read_file(record + 19, 1, 1, stream);
        }
        if (buffered_51 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_50 = read_buffered((char *)(record + 20), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_50 = read_file(record + 20, 1, 1, stream);
        }
        if (buffered_50 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_49 = read_buffered((char *)(record + 21), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_49 = read_file(record + 21, 1, 1, stream);
        }
        if (buffered_49 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_48 = read_buffered((char *)(record + 22), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_48 = read_file(record + 22, 1, 1, stream);
        }
        if (buffered_48 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_47 = read_buffered((char *)(record + 23), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_47 = read_file(record + 23, 1, 1, stream);
        }
        if (buffered_47 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_46 = read_buffered((char *)(record + 24), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_46 = read_file(record + 24, 1, 1, stream);
        }
        if (buffered_46 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_45 = read_buffered((char *)(record + 25), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_45 = read_file(record + 25, 1, 1, stream);
        }
        if (buffered_45 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_44 = read_buffered((char *)(record + 26), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_44 = read_file(record + 26, 1, 1, stream);
        }
        if (buffered_44 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_43 = read_buffered((char *)(record + 27), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_43 = read_file(record + 27, 1, 1, stream);
        }
        if (buffered_43 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_42 = read_buffered((char *)(record + 28), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_42 = read_file(record + 28, 1, 1, stream);
        }
        if (buffered_42 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_41 = read_buffered((char *)(record + 29), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_41 = read_file(record + 29, 1, 1, stream);
        }
        if (buffered_41 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_40 = read_buffered((char *)(record + 30), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_40 = read_file(record + 30, 1, 1, stream);
        }
        if (buffered_40 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_39 = read_buffered((char *)(record + 31), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_39 = read_file(record + 31, 1, 1, stream);
        }
        if (buffered_39 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_38 = read_buffered((char *)(record + 32), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_38 = read_file(record + 32, 1, 1, stream);
        }
        if (buffered_38 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_37 = read_buffered((char *)(record + 33), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_37 = read_file(record + 33, 1, 1, stream);
        }
        if (buffered_37 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_36 = read_buffered((char *)(record + 34), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_36 = read_file(record + 34, 1, 1, stream);
        }
        if (buffered_36 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_35 = read_buffered((char *)(record + 35), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_35 = read_file(record + 35, 1, 1, stream);
        }
        if (buffered_35 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_34 = read_buffered((char *)(record + 36), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_34 = read_file(record + 36, 1, 1, stream);
        }
        if (buffered_34 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_33 = read_buffered((char *)(record + 37), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_33 = read_file(record + 37, 1, 1, stream);
        }
        if (buffered_33 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_32 = read_buffered((char *)(record + 38), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_32 = read_file(record + 38, 1, 1, stream);
        }
        if (buffered_32 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_31 = read_buffered((char *)(record + 39), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_31 = read_file(record + 39, 1, 1, stream);
        }
        if (buffered_31 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_30 = read_buffered((char *)(record + 40), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_30 = read_file(record + 40, 1, 1, stream);
        }
        if (buffered_30 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_29 = read_buffered((char *)(record + 41), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_29 = read_file(record + 41, 1, 1, stream);
        }
        if (buffered_29 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_28 = read_buffered((char *)(record + 42), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_28 = read_file(record + 42, 1, 1, stream);
        }
        if (buffered_28 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_27 = read_buffered((char *)(record + 43), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_27 = read_file(record + 43, 1, 1, stream);
        }
        if (buffered_27 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_26 = read_buffered((char *)(record + 44), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_26 = read_file(record + 44, 1, 1, stream);
        }
        if (buffered_26 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_25 = read_buffered((char *)(record + 45), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_25 = read_file(record + 45, 1, 1, stream);
        }
        if (buffered_25 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_24 = read_buffered((char *)(record + 46), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_24 = read_file(record + 46, 1, 1, stream);
        }
        if (buffered_24 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_23 = read_buffered((char *)(record + 47), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_23 = read_file(record + 47, 1, 1, stream);
        }
        if (buffered_23 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_22 = read_buffered((char *)(record + 48), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_22 = read_file(record + 48, 1, 1, stream);
        }
        if (buffered_22 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_21 = read_buffered((char *)(record + 49), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_21 = read_file(record + 49, 1, 1, stream);
        }
        if (buffered_21 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_20 = read_buffered((char *)(record + 50), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_20 = read_file(record + 50, 1, 1, stream);
        }
        if (buffered_20 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_19 = read_buffered((char *)(record + 51), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_19 = read_file(record + 51, 1, 1, stream);
        }
        if (buffered_19 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_18 = read_buffered((char *)(record + 52), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_18 = read_file(record + 52, 1, 1, stream);
        }
        if (buffered_18 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_17 = read_buffered((char *)(record + 53), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_17 = read_file(record + 53, 1, 1, stream);
        }
        if (buffered_17 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_16 = read_buffered((char *)(record + 54), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_16 = read_file(record + 54, 1, 1, stream);
        }
        if (buffered_16 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_15 = read_buffered((char *)(record + 55), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_15 = read_file(record + 55, 1, 1, stream);
        }
        if (buffered_15 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_14 = read_buffered((char *)(record + 56), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_14 = read_file(record + 56, 1, 1, stream);
        }
        if (buffered_14 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_13 = read_buffered((char *)(record + 57), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_13 = read_file(record + 57, 1, 1, stream);
        }
        if (buffered_13 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_12 = read_buffered((char *)(record + 58), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_12 = read_file(record + 58, 1, 1, stream);
        }
        if (buffered_12 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_11 = read_buffered((char *)(record + 59), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_11 = read_file(record + 59, 1, 1, stream);
        }
        if (buffered_11 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_10 = read_buffered((char *)(record + 60), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_10 = read_file(record + 60, 1, 1, stream);
        }
        if (buffered_10 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_9 = read_buffered((char *)(record + 61), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_9 = read_file(record + 61, 1, 1, stream);
        }
        if (buffered_9 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_8 = read_buffered((char *)(record + 62), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_8 = read_file(record + 62, 1, 1, stream);
        }
        if (buffered_8 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_7 = read_buffered((char *)(record + 63), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_7 = read_file(record + 63, 1, 1, stream);
        }
        if (buffered_7 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_6 = read_buffered((char *)(record + 64), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_6 = read_file(record + 64, 1, 1, stream);
        }
        if (buffered_6 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_5 = read_buffered((char *)(record + 65), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_5 = read_file(record + 65, 1, 1, stream);
        }
        if (buffered_5 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_4 = read_buffered((char *)(record + 66), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_4 = read_file(record + 66, 1, 1, stream);
        }
        if (buffered_4 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_3 = read_buffered((char *)(record + 67), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_3 = read_file(record + 67, 1, 1, stream);
        }
        if (buffered_3 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered_2 = read_buffered((char *)(record + 68), 1, 1, (ZipArchive *)stream);
        } else {
            buffered_2 = read_file(record + 68, 1, 1, stream);
        }
        if (buffered_2 < 1) {
            return 0;
        }
        if (mem != 0) {
            buffered = read_buffered((char *)(record + 69), 1, 1, (ZipArchive *)stream);
        } else {
            buffered = read_file(record + 69, 1, 1, stream);
        }
        if (buffered < 1) {
            return 0;
        }
        ;
        ;
    }
    return 1;
    ;
    return 0;
}

// fn_0054fbb0 exact
u32 write_player_records(char *stream, u32 mode, Player *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x46u, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x46u, count, stream);
    }
    return result == count;
}

// fn_0054fc10 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_preference_records(char *stream, s32 is_buffered, Preferences *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 1337);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 52, count, (s32)stream);
        } else {
            result = read_file((s32)records, 52, count, stream);
        }
        return result == count;
    }
}

// fn_0054fd00 exact
u32 write_preference_records(char *stream, u32 mode, Preferences *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x34u, count, (BufferedFile *)stream);
    } else {
        result = write_file((s32)buffer, 0x34u, count, stream);
    }
    return result == count;
}

// fn_0054fd60 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_staff_history_records(char *stream, s32 is_buffered, StaffHistory *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 1394);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 17, count, (s32)stream);
        } else {
            result = read_file((s32)records, 17, count, stream);
        }
        return result == count;
    }
}

// fn_0054fe50 exact
u32 write_staff_history_records(char *stream, u32 mode, StaffHistory *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x11u, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x11u, count, stream);
    }
    return result == count;
}

// fn_0054feb0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_old_competition_records(s32, s32, s32, s32);  // fn_0054ffd0
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_competition_records(char *stream, s32 is_buffered, Competition *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    s32 version = file_info->file_version;
    switch (version) {
    default:
        REPORT_ERROR(db_files_source_path, 1449);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 2:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 107, count, (s32)stream);
        } else {
            result = read_file((s32)records, 107, count, stream);
        }
        return result == count;
    case 1:
        return here::read_old_competition_records((s32)stream, is_buffered, (s32)records, count);
    }
}

// fn_0054ffd0 plays
u32 read_old_competition_records(char *stream, s32 is_buffered, Competition *records, u32 count)  // fn_0054ffd0
{
    u32 buffered;
    u32 buffered_2;
    u32 buffered_3;
    u32 buffered_4;
    u32 buffered_5;
    u32 buffered_6;
    u32 buffered_7;
    u32 buffered_8;
    u32 buffered_9;
    u32 buffered_10;
    u32 buffered_11;
    u32 index = 0;
    if (*(u32 *)((u8 *)&*(u32 *)&records + 4) > 0) {
        s32 record_at = *(s32 *)&*(u32 *)&records + 56;
        while (1) {
            if (is_buffered != 0) {
                buffered_11 = read_buffered((char *)(record_at - 56), 4, 1, (ZipArchive *)((s32)stream));
            } else {
                buffered_11 = read_file(record_at - 56, 4, 1, (char *)((s32)stream));
            }
            if (buffered_11 >= 1) {
                if (is_buffered != 0) {
                    buffered_10 = read_buffered((char *)(record_at - 52), 51, 1, (ZipArchive *)((s32)stream));
                } else {
                    buffered_10 = read_file(record_at - 52, 51, 1, (char *)((s32)stream));
                }
                if (buffered_10 >= 1) {
                    if (is_buffered != 0) {
                        buffered_9 = read_buffered((char *)record_at, 26, 1, (ZipArchive *)((s32)stream));
                    } else {
                        buffered_9 = read_file(record_at, 26, 1, (char *)((s32)stream));
                    }
                    if (buffered_9 >= 1) {
                        if (is_buffered != 0) {
                            buffered_8 = read_buffered((char *)(record_at + 27), 4, 1, (ZipArchive *)((s32)stream));
                        } else {
                            buffered_8 = read_file(record_at + 27, 4, 1, (char *)((s32)stream));
                        }
                        if (buffered_8 >= 1) {
                            if (is_buffered != 0) {
                                buffered_7 = read_buffered((char *)(record_at + 31), 1, 1, (ZipArchive *)((s32)stream));
                            } else {
                                buffered_7 = read_file(record_at + 31, 1, 1, (char *)((s32)stream));
                            }
                            if (buffered_7 >= 1) {
                                if (is_buffered != 0) {
                                    buffered_6 = read_buffered((char *)(record_at + 32), 1, 1, (ZipArchive *)((s32)stream));
                                } else {
                                    buffered_6 = read_file(record_at + 32, 1, 1, (char *)((s32)stream));
                                }
                                if (buffered_6 >= 1) {
                                    if (is_buffered != 0) {
                                        buffered_5 = read_buffered((char *)(record_at + 33), 4, 1, (ZipArchive *)((s32)stream));
                                    } else {
                                        buffered_5 = read_file(record_at + 33, 4, 1, (char *)((s32)stream));
                                    }
                                    if (buffered_5 >= 1) {
                                        if (is_buffered != 0) {
                                            buffered_4 = read_buffered((char *)(record_at + 37), 4, 1, (ZipArchive *)((s32)stream));
                                        } else {
                                            buffered_4 = read_file(record_at + 37, 4, 1, (char *)((s32)stream));
                                        }
                                        if (buffered_4 >= 1) {
                                            if (is_buffered != 0) {
                                                buffered_3 = read_buffered((char *)(record_at + 41), 4, 1, (ZipArchive *)((s32)stream));
                                            } else {
                                                buffered_3 = read_file(record_at + 41, 4, 1, (char *)((s32)stream));
                                            }
                                            if (buffered_3 >= 1) {
                                                if (is_buffered != 0) {
                                                    buffered_2 = read_buffered((char *)(record_at + 45), 4, 1, (ZipArchive *)((s32)stream));
                                                } else {
                                                    buffered_2 = read_file(record_at + 45, 4, 1, (char *)((s32)stream));
                                                }
                                                if (buffered_2 >= 1) {
                                                    if (is_buffered != 0) {
                                                        buffered = read_buffered((char *)((u32)&*(u32 *)&records), 1, 1, (ZipArchive *)((s32)stream));
                                                    } else {
                                                        buffered = read_file((u32)&*(u32 *)&records, 1, 1, (char *)((s32)stream));
                                                    }
                                                    if (buffered >= 1) {
                                                        *(s16 *)(record_at + 49) = *(u8 *)&*(u32 *)&records;
                                                        index++;
                                                        record_at += 107;
                                                        if (index >= *(u32 *)((u8 *)&*(u32 *)&records + 4)) {
                                                            break;
                                                        }
                                                    } else {
                                                        return 0;
                                                    }
                                                } else {
                                                    return 0;
                                                }
                                            } else {
                                                return 0;
                                            }
                                        } else {
                                            return 0;
                                        }
                                    } else {
                                        return 0;
                                    }
                                } else {
                                    return 0;
                                }
                            } else {
                                return 0;
                            }
                        } else {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        return 1;
        return 0;
    }
    return 1;
}

// fn_005501d0 exact
u32 write_competition_records(char *stream, u32 mode, Competition *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered((char *)buffer, 0x6bu, count, (BufferedFile *)stream);
    } else {
        result = write_file((u32)buffer, 0x6bu, count, stream);
    }
    return result == count;
}

// fn_00550230 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_157_byte_records_db_files(char *stream, s32 is_buffered, char *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 1541);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 26, count, (s32)stream);
        } else {
            result = read_file((s32)records, 26, count, stream);
        }
        return result == count;
    }
}

// fn_00550320 exact
u32 write_26_byte_records(char *stream, u32 mode, char *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered(buffer, 0x1au, count, (BufferedFile *)stream);
    } else {
        result = write_file((s32)buffer, 0x1au, count, stream);
    }
    return result == count;
}

// fn_00550380 exact
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
namespace here {
    u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
}

u32 read_101_byte_records(char *stream, u32 reading, char *buffer, CompStats *record)
{
    char scratch[512];
    u32 result;
    u32 count = record->record_count;
    switch (record->file_version) {
    case 2:
        break;
    default:
        split_path(db_files_source_path, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x638);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
        break;
    }
    if (reading != 0) {
        result = here::read_buffered((u32)buffer, 0x65, count, (u32)stream);
    } else {
        result = read_file((s32)buffer, 0x65, count, stream);
    }
    return (u32)(result == count);
}

// fn_00550470 exact
u32 write_101_byte_records(char *stream, u32 mode, char *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered(buffer, 0x65u, count, (BufferedFile *)stream);
    } else {
        result = write_file((s32)buffer, 0x65u, count, stream);
    }
    return result == count;
}

// fn_005504d0 exact
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
namespace here {
    u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
}

u32 read_58_byte_records(char *a, u32 b, char *c, CompStats *d)
{
    char scratch[512];
    u32 result;
    u32 count = d->record_count;
    switch (d->file_version) {
    case 1:
        break;
    default:
        split_path(db_files_source_path, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x68d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(0xffffffffu);
        break;
    }
    if (b) {
        result = here::read_buffered((u32)c, 0x3a, count, (u32)a);
    } else {
        result = read_file((s32)c, 0x3a, count, a);
    }
    return result == count;
}

// fn_005505c0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_official_records(char *stream, s32 is_buffered, char *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 1738);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 43, count, (s32)stream);
        } else {
            result = read_file((s32)records, 43, count, stream);
        }
        return result == count;
    }
}

// fn_005506b0 exact
u32 write_43_byte_records(char *stream, u32 mode, char *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered(buffer, 0x2bu, count, (BufferedFile *)stream);
    } else {
        result = write_file((s32)buffer, 0x2bu, count, stream);
    }
    return result == count;
}

// fn_00550710 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_colour_records(char *stream, s32 is_buffered, char *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 1801);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 58, count, (s32)stream);
        } else {
            result = read_file((s32)records, 58, count, stream);
        }
        return result == count;
    }
}

// fn_00550800 exact
u32 write_58_byte_records(char *stream, u32 mode, char *buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = write_buffered(buffer, 0x3au, count, (BufferedFile *)stream);
    } else {
        result = write_file((s32)buffer, 0x3au, count, stream);
    }
    return result == count;
}

// fn_00550860 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
}

u32 read_person_name_records(char *stream, s32 is_buffered, PersonName *records, CompStats *file_info)
{
    s32 result;
    char unused[256];
    char unused_2[256];
    s32 count = file_info->record_count;
    switch (file_info->file_version) {
    default:
        REPORT_ERROR(db_files_source_path, 1850);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    case 1:
        if (is_buffered != 0) {
            result = here::read_buffered((s32)records, 60, count, (s32)stream);
        } else {
            result = read_file((s32)records, 60, count, stream);
        }
        return result == count;
    }
}
