#include "game.h"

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
    s32 value = (s32)file;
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
        flush_buffered((u32)&value);
        return 0;
    }
    if (read_buffered(allocate_4, 29, person_count, (char *)value) != person_count) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    create_ruling_bodies((u32)&value);
    s32 ban_count_at = (s32)&this->ban_count;
    if (read_buffered((char *)ban_count_at, 2, 1, (char *)value) != 1) {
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
        flush_buffered((u32)&value);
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
            flush_buffered((u32)&value);
            return 0;
        }
        if (read_buffered(allocate_3, 20, *(s16 *)ban_count_at, (char *)value) != *(s16 *)ban_count_at) {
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
            flush_buffered((u32)&value);
            return 0;
        }
    }
    s32 match_count_at = (s32)&this->ban_key_count;
    if (read_buffered((char *)match_count_at, 2, 1, (char *)value) != 1) {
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
        flush_buffered((u32)&value);
        return 0;
    }
    s16 value_2 = *(s16 *)match_count_at;
    if (value_2 != 0) {
        this->field_10 = value_2;
        allocate_2 = (char *)allocate(value_2 * 8);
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
            flush_buffered((u32)&value);
            return 0;
        }
        if (read_buffered(allocate_2, 8, *(s16 *)match_count_at, (char *)value) != *(s16 *)match_count_at) {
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
            flush_buffered((u32)&value);
            return 0;
        }
    }
    if (read_buffered((char *)&out, 2, 1, (char *)value) != 1) {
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
            if (read_buffered(out_2, 10, 1, (char *)value) != 1) {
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
                ((LinkedList *)&this->field_1c)->append_item((u32)out_2, 10);
            }
            index++;
        } while (index < *(s16 *)&out);
    }
    flush_buffered((u32)&value);
    return 1;
}
