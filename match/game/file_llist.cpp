// file_llist.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0058e190 exact
u8 FifaRankings::get_ranking_tier(Nation *nation)
{
    s16 nation_reputation = nation->reputation;
    if (nation_reputation < 3000 && this->nation_rankings[nation->id].ranking_position < 50) {
        return 3;
    }
    if (nation_reputation < 0x1770 && this->nation_rankings[nation->id].ranking_position < 15) {
        return 2;
    }
    s16 ranking_position_2 = this->nation_rankings[nation->id].ranking_position;
    s32 unused = (u16)ranking_position_2;
    if (ranking_position_2 < 21) {
        return 1;
    }
    if (ranking_position_2 < 61) {
        return 2;
    }
    return (u8)(ranking_position_2 >= 101) + 3;
}

// fn_0058e220 exact
s32 compare_results_by_points(s32 first, s32 second)
{
    return *(s16 *)second - *(s16 *)first;
}

// fn_0058e240 exact
s32 compare_nations_by_rating(s32 first, s32 second)
{
    s32 first_nation = *(s32 *)first;
    s32 second_nation = *(s32 *)second;
    if (*(float *)(first_nation + 12) < *(float *)(second_nation + 12)) {
        return 1;
    }
    if (*(float *)(first_nation + 12) > *(float *)(second_nation + 12)) {
        return -1;
    }
    return 0;
}

// fn_0058e280 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

FileLlist *FileLlist::construct_file_list(char *file_name, s32 record_size)
{
    s32 *self = (s32 *)this;
    char file_type[256];
    char file_name_2[256];
    s32 drive = (s32)duplicate_text(file_name);
    *self = drive;
    if (drive == 0) {
        split_path(file_list_source_path, (char *)drive, (char *)drive, file_name_2, file_type);
        print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 44);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    self[1] = record_size;
    return (FileLlist *)self;
}

// fn_0058e330 exact
void FileLlist::destroy_file_list()
{
    FileLlist *self = this;
    char *block_to_free;
    block_to_free = self->field_0;
    if (block_to_free) {
        free_memory((s32)block_to_free);
        return;
    }
    0;
}

// fn_0058e340 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

void FileLlist::append_file_record(s32 first_offset, s32 last_offset, char *record)
{
    struct Frame {
        s32 next_free_link;
        s32 record_position;
        char file_name[256];
        char file_type[256];
    } frame;
    s32 *self = (s32 *)this;
    char *file;
    s32 written_position;
    s32 record_size;
    s32 reused_position;
    s32 next_free_offset;
    s32 head_offset;
    s32 end_position;
    head_offset = *(s32 *)first_offset;
    if (head_offset == -1 && *(s32 *)last_offset == -1) {
        file = open_file((char *)*self, append_binary_mode);
        if (file == 0) {
            {
                {
                    split_path(file_list_source_path, file, file, frame.file_type, frame.file_name);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 88, append_file_record_text_1);
                }
            }
            format_text(message_title, disk_io_error_title);
            format_text(message_body, disk_read_error_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
        seek_in_file((s32)file, 0, 2);
        end_position = here::get_file_offset((s32)file);
        *(s32 *)last_offset = end_position;
        *(s32 *)first_offset = end_position;
        if (write_file((s32)record, self[1], 1, file) != 1) {
            {
                {
                    split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 101, append_file_record_text_2);
                }
            }
        } else {
            frame.next_free_link = -1;
            if (write_file((u32)&frame.next_free_link, 4, 1, file) != 1) {
                {
                    {
                        split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 110, append_file_record_text_3);
                    }
                }
            } else {
                close_file((s32)file);
                return;
            }
        }
    } else {
        if (head_offset != -1) {
            if (*(s32 *)last_offset == -1) {
                file = open_file((char *)*self, file_write_mode);
                if (file == 0) {
                    {
                        {
                            split_path(file_list_source_path, file, file, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 127, file_list_open_error);
                        }
                    }
                    format_text(message_title, disk_space_error_title);
                    format_text(message_body, disk_write_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    return;
                }
                if (seek_in_file((s32)file, *(s32 *)first_offset, 0) != 0) {
                    {
                        {
                            split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 134, append_file_record_text_4);
                        }
                    }
                    format_text(message_title, disk_space_error_title);
                    format_text(message_body, disk_write_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_file((s32)file);
                    return;
                }
                if (write_file((s32)record, self[1], 1, file) != 1) {
                    {
                        {
                            split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 142, append_file_record_text_5);
                        }
                    }
                    format_text(message_title, disk_space_error_title);
                    format_text(message_body, disk_write_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_file((s32)file);
                    return;
                }
                written_position = *(s32 *)first_offset;
                *(s32 *)last_offset = written_position;
                close_file((s32)file);
                return;
            }
        } else if (*(s32 *)last_offset == -1) {
            return;
        }
        file = open_file((char *)*self, file_write_mode);
        if (file == 0) {
            {
                {
                    split_path(file_list_source_path, file, file, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 161, file_list_open_error);
                }
            }
        } else if (seek_in_file((s32)file, *(s32 *)last_offset, 0) != 0) {
            {
                {
                    split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 168, append_file_record_text_6);
                }
            }
        } else {
            seek_in_file((s32)file, self[1], 1);
            if (read_file((u32)&frame.next_free_link, 4, 1, file) != 1) {
                {
                    {
                        split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 177, append_file_record_text_7);
                    }
                }
                format_text(message_title, disk_io_error_title);
                format_text(message_body, disk_read_error_format, message_text);
                show_message(message_title, message_body, 0);
                close_file((s32)file);
                return;
            }
            next_free_offset = frame.next_free_link;
            if (next_free_offset > -1) {
                if (seek_in_file((s32)file, next_free_offset, 0) != 0) {
                    {
                        {
                            split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 188, append_file_record_text_8);
                        }
                    }
                    format_text(message_title, disk_space_error_title);
                    format_text(message_body, disk_write_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_file((s32)file);
                    return;
                }
                if (write_file((s32)record, self[1], 1, file) != 1) {
                    {
                        {
                            split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 196, file_list_write_error);
                        }
                    }
                    format_text(message_title, disk_space_error_title);
                    format_text(message_body, disk_write_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_file((s32)file);
                    return;
                }
                reused_position = frame.next_free_link;
                frame.next_free_link = -1;
                *(s32 *)last_offset = reused_position;
                close_file((s32)file);
                return;
            }
            seek_in_file((s32)file, 0, 2);
            frame.record_position = here::get_file_offset((s32)file);
            record_size = self[1];
            frame.next_free_link = -1;
            if (write_file((s32)record, record_size, 1, file) != 1) {
                {
                    {
                        split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 219, file_list_write_error);
                    }
                }
                format_text(message_title, disk_space_error_title);
                format_text(message_body, disk_write_error_format, message_text);
                show_message(message_title, message_body, 0);
                close_file((s32)file);
                return;
            }
            if (write_file((u32)&frame.next_free_link, 4, 1, file) != 1) {
                {
                    {
                        split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 226, file_list_offset_error);
                    }
                }
                format_text(message_title, disk_space_error_title);
                format_text(message_body, disk_write_error_format, message_text);
                show_message(message_title, message_body, 0);
                close_file((s32)file);
                return;
            }
            seek_in_file((s32)file, *(s32 *)last_offset + self[1], 0);
            if (write_file((u32)&frame.record_position, 4, 1, file) != 1) {
                {
                    {
                        split_path(file_list_source_path, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 236, append_file_record_text_9);
                    }
                }
                format_text(message_title, disk_space_error_title);
                format_text(message_body, disk_write_error_format, message_text);
                show_message(message_title, message_body, 0);
                close_file((s32)file);
                return;
            }
            written_position = frame.record_position;
            *(s32 *)last_offset = written_position;
            close_file((s32)file);
            return;
        }
        format_text(message_title, disk_space_error_title);
        format_text(message_body, disk_write_error_format, message_text);
        show_message(message_title, message_body, 0);
        return;
    }
    format_text(message_title, disk_space_error_title);
    format_text(message_body, disk_write_error_format, message_text);
    show_message(message_title, message_body, 0);
    close_file((s32)file);
    return;
    ;
    close_file((s32)file);
}

// fn_0058e9b0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

void FileLlist::append_file_records(s32 first_offset, s32 last_offset, char *list)
{
    struct Frame {
        s32 next_link_offset;
        s32 record_offset;
        char file_type[256];
        char file_name[256];
    } frame;
    s32 *self = (s32 *)this;
    char *file;
    char *item;
    s32 result;
    s32 record_size;
    s32 file_position;
    s32 written_count;
    s32 start_offset;
    char *item_2;
    s32 first_link;
    char *item_3;
    *(s32 *)(list + 10) = *(s32 *)(list + 2);
    if (((LinkedList *)list)->next_item() != 0) {
        *(s32 *)(list + 10) = *(s32 *)(list + 2);
        first_link = *(s32 *)first_offset;
        if (first_link == -1 && *(s32 *)last_offset == -1) {
            file = open_file((char *)*self, append_binary_mode);
            if (file == 0) {
                {
                    {
                        split_path(file_list_source_path, file, file, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 306, append_file_record_text_1);
                    }
                }
                format_text(message_title, disk_space_error_title);
                format_text(message_body, disk_write_error_format, message_text);
                show_message(message_title, message_body, 0);
                return;
            }
            seek_in_file((s32)file, 0, 2);
            *(s32 *)first_offset = here::get_file_offset((s32)file);
            item_3 = (char *)((LinkedList *)list)->next_item();
            if (item_3 != 0) {
                while (1) {
                    *(s32 *)last_offset = here::get_file_offset((s32)file);
                    if (write_file((s32)item_3, self[1], 1, file) == 1) {
                        item_3 = (char *)((LinkedList *)list)->next_item();
                        if (item_3 != 0) {
                            frame.next_link_offset = here::get_file_offset((s32)file) + 4;
                        } else {
                            frame.next_link_offset = -1;
                        }
                        if (write_file((u32)&frame.next_link_offset, 4, 1, file) == 1) {
                            if (item_3 == 0) {
                                break;
                            }
                        } else {
                            {
                                char file_name_2[256];
                                {
                                    char file_type_2[256];
                                    split_path(file_list_source_path, 0, 0, file_name_2, file_type_2);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 349, append_file_record_text_3);
                                }
                            }
                            {
                                format_text(message_title, disk_space_error_title);
                                format_text(message_body, disk_write_error_format, message_text);
                                show_message(message_title, message_body, 0);
                                close_file((s32)file);
                                return;
                            }
                        }
                    } else {
                        {
                            char file_name_3[256];
                            {
                                char file_type_3[256];
                                split_path(file_list_source_path, 0, 0, file_name_3, file_type_3);
                                print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 326, append_file_record_text_2);
                            }
                        }
                        {
                            format_text(message_title, disk_space_error_title);
                            format_text(message_body, disk_write_error_format, message_text);
                            show_message(message_title, message_body, 0);
                            close_file((s32)file);
                            return;
                        }
                    }
                }
            }
        } else {
            if (first_link != -1) {
                if (*(s32 *)last_offset == -1) {
                    file = open_file((char *)*self, file_write_mode);
                    if (file == 0) {
                        {
                            char file_name_4[256];
                            {
                                char file_type_4[256];
                                split_path(file_list_source_path, file, file, file_name_4, file_type_4);
                                print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 367, file_list_open_error);
                            }
                        }
                        format_text(message_title, disk_space_error_title);
                        format_text(message_body, disk_write_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                    if (seek_in_file((s32)file, *(s32 *)first_offset, 0) != 0) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_5[256];
                                split_path(file_list_source_path, 0, 0, file_name_5, file_type_5);
                                print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 374, append_file_record_text_4);
                            }
                        }
                        {
                            format_text(message_title, disk_space_error_title);
                            format_text(message_body, disk_write_error_format, message_text);
                            show_message(message_title, message_body, 0);
                            close_file((s32)file);
                            return;
                        }
                    }
                    item_2 = (char *)((LinkedList *)list)->next_item();
                    if (write_file((s32)item_2, self[1], 1, file) != 1) {
                        {
                            char file_name_6[256];
                            {
                                char file_type_6[256];
                                split_path(file_list_source_path, 0, 0, file_name_6, file_type_6);
                                print_to_text(message_text, error_format_2, version_text(), file_name_6, file_type_6, 385, append_file_record_text_5);
                            }
                        }
                        {
                            format_text(message_title, disk_space_error_title);
                            format_text(message_body, disk_write_error_format, message_text);
                            show_message(message_title, message_body, 0);
                            close_file((s32)file);
                            return;
                        }
                    }
                    *(s32 *)last_offset = *(s32 *)first_offset;
                    close_file((s32)file);
                    ((LinkedList *)list)->remove_matching_item(item_2);
                    ((FileLlist *)self)->append_file_records(first_offset, last_offset, list);
                    return;
                }
            } else if (*(s32 *)last_offset == -1) {
                return;
            }
            file = open_file((char *)*self, file_write_mode);
            if (file == 0) {
                {
                    char file_name_7[256];
                    {
                        char file_type_7[256];
                        split_path(file_list_source_path, file, file, file_name_7, file_type_7);
                        print_to_text(message_text, error_format_2, version_text(), file_name_7, file_type_7, 409, file_list_open_error);
                    }
                }
                format_text(message_title, disk_space_error_title);
                format_text(message_body, disk_write_error_format, message_text);
                show_message(message_title, message_body, 0);
                return;
            }
            item = (char *)((LinkedList *)list)->next_item();
            if (item != 0) {
                while (1) {
                    if (seek_in_file((s32)file, *(s32 *)last_offset, 0) == 0) {
                        seek_in_file((s32)file, self[1], 1);
                        if (read_file((u32)&frame.next_link_offset, 4, 1, file) == 1) {
                            start_offset = frame.next_link_offset;
                            if (start_offset != -1) {
                                if (seek_in_file((s32)file, start_offset, 0) == 0) {
                                    written_count = write_file((s32)item, self[1], 1, file);
                                    if (written_count == 1) {
                                        *(s32 *)last_offset = frame.next_link_offset;
                                        frame.next_link_offset = -1;
                                        if (write_file((u32)&frame.next_link_offset, 4, written_count, file) != 1) {
                                            {
                                                char file_name_8[256];
                                                {
                                                    char file_type_8[256];
                                                    split_path(file_list_source_path, 0, 0, file_name_8, file_type_8);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_8, file_type_8, 459, file_list_offset_error);
                                                }
                                            }
                                            {
                                                format_text(message_title, disk_space_error_title);
                                                format_text(message_body, disk_write_error_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_file((s32)file);
                                                return;
                                            }
                                        }
                                    } else {
                                        {
                                            char file_name_9[256];
                                            {
                                                char file_type_9[256];
                                                split_path(file_list_source_path, 0, 0, file_name_9, file_type_9);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_9, file_type_9, 447, file_list_write_error);
                                            }
                                        }
                                        {
                                            format_text(message_title, disk_space_error_title);
                                            format_text(message_body, disk_write_error_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            close_file((s32)file);
                                            return;
                                        }
                                    }
                                } else {
                                    {
                                        char file_name_10[256];
                                        {
                                            char file_type_10[256];
                                            split_path(file_list_source_path, 0, 0, file_name_10, file_type_10);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_10, file_type_10, 439, append_file_record_text_8);
                                        }
                                    }
                                    {
                                        format_text(message_title, disk_space_error_title);
                                        format_text(message_body, disk_write_error_format, message_text);
                                        show_message(message_title, message_body, 0);
                                        close_file((s32)file);
                                        return;
                                    }
                                }
                            } else {
                                seek_in_file((s32)file, 0, 2);
                                file_position = here::get_file_offset((s32)file);
                                record_size = self[1];
                                frame.record_offset = file_position;
                                frame.next_link_offset = -1;
                                result = write_file((s32)item, record_size, 1, file);
                                if (result == 1) {
                                    if (write_file((u32)&frame.next_link_offset, 4, result, file) == 1) {
                                        seek_in_file((s32)file, *(s32 *)last_offset + self[1], 0);
                                        if (write_file((u32)&frame.record_offset, 4, 1, file) == 1) {
                                            *(s32 *)last_offset = frame.record_offset;
                                        } else {
                                            {
                                                char file_name_11[256];
                                                {
                                                    char file_type_11[256];
                                                    split_path(file_list_source_path, 0, 0, file_name_11, file_type_11);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_11, file_type_11, 493, append_file_record_text_9);
                                                }
                                            }
                                            {
                                                format_text(message_title, disk_space_error_title);
                                                format_text(message_body, disk_write_error_format, message_text);
                                                show_message(message_title, message_body, 0);
                                                close_file((s32)file);
                                                return;
                                            }
                                        }
                                    } else {
                                        {
                                            char file_name_12[256];
                                            {
                                                char file_type_12[256];
                                                split_path(file_list_source_path, 0, 0, file_name_12, file_type_12);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_12, file_type_12, 483, file_list_offset_error);
                                            }
                                        }
                                        {
                                            format_text(message_title, disk_space_error_title);
                                            format_text(message_body, disk_write_error_format, message_text);
                                            show_message(message_title, message_body, 0);
                                            close_file((s32)file);
                                            return;
                                        }
                                    }
                                } else {
                                    {
                                        char file_name_13[256];
                                        {
                                            char file_type_13[256];
                                            split_path(file_list_source_path, 0, 0, file_name_13, file_type_13);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_13, file_type_13, 476, file_list_write_error);
                                        }
                                    }
                                    format_text(message_title, disk_space_error_title);
                                    format_text(message_body, disk_write_error_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    close_file((s32)file);
                                    return;
                                }
                            }
                            item = (char *)((LinkedList *)list)->next_item();
                            if (item == 0) {
                                break;
                            }
                        } else {
                            {
                                char file_name_14[256];
                                {
                                    char file_type_14[256];
                                    split_path(file_list_source_path, 0, 0, file_name_14, file_type_14);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_14, file_type_14, 428, append_file_record_text_7);
                                }
                            }
                            format_text(message_title, disk_io_error_title);
                            format_text(message_body, disk_read_error_format, message_text);
                            show_message(message_title, message_body, 0);
                            close_file((s32)file);
                            return;
                        }
                    } else {
                        {
                            char file_name_15[256];
                            {
                                char file_type_15[256];
                                split_path(file_list_source_path, 0, 0, file_name_15, file_type_15);
                                print_to_text(message_text, error_format_2, version_text(), file_name_15, file_type_15, 419, append_file_record_text_6);
                            }
                        }
                        format_text(message_title, disk_space_error_title);
                        format_text(message_body, disk_write_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                }
            }
        }
        close_file((s32)file);
        return;
        ;
        format_text(message_title, disk_space_error_title);
        format_text(message_body, disk_write_error_format, message_text);
        show_message(message_title, message_body, 0);
        return;
    }
}

// fn_0058f110 exact
u32 __stdcall reset_file_record_index(u32 unused, u32 destination)  // fn_0058f110
{
    *(u32 *)destination = 0xffffffffu;
    return destination;
}

// fn_0058f120 plays alone
#include "game.h"
struct T {
    void append_item(s32, s32);  // fn_0068d0d0
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

char *FileLlist2::read_file_records(Club *first_offset, Club *last_offset)
{
    s32 whole_frame[262];
    u8 frame[4];
    char *allocate_2;
    s32 list;
    char *file;
    s32 whole_frame_2;
    if ((s32)last_offset != -1) {
        allocate_2 = (char *)allocate(this->record_size);
        list = 0;
        if (allocate_2 == 0) {
            split_path(file_list_source_path, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[67], (char *)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4));
            print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[67], (u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), 543, read_file_records_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            list = 0;
        } else {
            list = (u32)new ListObject();
            file = open_file(this->field_0, binary_read_mode);
            if (file == 0) {
                split_path(file_list_source_path, file, file, (char *)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[67]);
                print_to_text(message_text, error_format_2, version_text(), (u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (u32)*(u8 (*)[256])(s32)&whole_frame[67], 554, read_file_records_text_2);
                format_text(message_title, disk_io_error_title);
                format_text(message_body, disk_read_error_format, message_text);
                show_message(message_title, message_body, (s32)file);
                if (list != 0) {
                    ((CompScreens *)list)->delete_all_items();
                    delete_object(list);
                }
                free_memory((s32)allocate_2);
                list = 0;
                return (char *)list;
            } else {
                seek_in_file((s32)file, (s32)first_offset, 0);
                if (read_file((s32)allocate_2, this->record_size, 1, file) != 1) {
                    split_path(file_list_source_path, 0, 0, (char *)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[67]);
                    print_to_text(message_text, error_format_2, version_text(), (u32)((u8 *)(u8 (*)[260])(s32)&whole_frame[2] + 4), (u32)*(u8 (*)[256])(s32)&whole_frame[67], 566, read_file_records_text_3);
                    format_text(message_title, disk_io_error_title);
                    format_text(message_body, disk_read_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    close_file((s32)file);
                    if (list != 0) {
                        ((CompScreens *)list)->delete_all_items();
                        delete_object(list);
                    }
                    free_memory((s32)allocate_2);
                    list = 0;
                    return (char *)list;
                } else {
                    ((T *)list)->append_item((s32)allocate_2, *(s16 *)&this->record_size);
                    read_file((u32)&whole_frame[1], 4, 1, file);
                    if (whole_frame[1] != -1) {
                        while (1) {
                            whole_frame_2 = whole_frame[1];
                            if (first_offset != last_offset) {
                                seek_in_file((s32)file, whole_frame_2, 0);
                                if (read_file((s32)allocate_2, this->record_size, 1, file) == 1) {
                                    ((T *)list)->append_item((s32)allocate_2, *(s16 *)&this->record_size);
                                    if (whole_frame[1] != (s32)last_offset) {
                                        read_file((u32)&whole_frame[1], 4, 1, file);
                                        if (whole_frame[1] == -1) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    split_path(file_list_source_path, 0, 0, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[195], (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[131]);
                                    print_to_text(message_text, error_format_2, version_text(), (u32)*(u8 (*)[256])(s32)&whole_frame[195], (u32)*(u8 (*)[256])(s32)&whole_frame[131], 592, read_file_records_text_3);
                                    format_text(message_title, disk_io_error_title);
                                    format_text(message_body, disk_read_error_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    close_file((s32)file);
                                    if (list != 0) {
                                        ((CompScreens *)list)->delete_all_items();
                                        delete_object(list);
                                    }
                                    free_memory((s32)allocate_2);
                                    list = 0;
                                    return (char *)list;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    close_file((s32)file);
                    free_memory((s32)allocate_2);
                    return (char *)list;
                }
            }
        }
    } else {
        list = 0;
        return (char *)list;
    }
    return (char *)list;
}
