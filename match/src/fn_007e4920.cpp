#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

u32 fill_person_record(Person *person, s32 record)
{
    char text[8];
    s32 common_id;
    PersonName *common;
    s32 second_id;
    PersonName *second;
    s32 first_id;
    PersonName *first;
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(record_utils_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 128);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (record == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(record_utils_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 136);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    first = person->first_name;
    if (first != 0) {
        first_id = first->id;
    } else {
        first_id = -1;
    }
    *(s32 *)record = first_id;
    second = person->second_name;
    if (second != 0) {
        second_id = second->id;
    } else {
        second_id = -1;
    }
    *(s32 *)(record + 4) = second_id;
    common = person->common_name;
    if (common != 0) {
        common_id = common->id;
    } else {
        common_id = -1;
    }
    *(s32 *)(record + 8) = common_id;
    *(s32 *)(record + 12) = *(s32 *)person;
    ((T *)(record + 16))->copy_date((u32)text, (s32)&person->date_of_birth);
    return 1;
}
