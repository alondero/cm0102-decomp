#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
};

u32 matches_person_identity(Person *person, Club *first_index, Club *second_index, char *common_index, CompStats *birth_info)
{
    char file_type[256];
    char file_name[256];
    PersonName *nickname;
    PersonName *second;
    PersonName *first;
    if (person == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3d90);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person->player == 0 && person->non_player == 0) {
        return 0;
    }
    first = person->first_name;
    if (first != 0 && first->id != (s32)first_index) {
        return 0;
    }
    second = person->second_name;
    if (second != 0 && second->id != (s32)second_index) {
        return 0;
    }
    nickname = person->common_name;
    if (nickname != 0 && nickname->id != (s32)common_index) {
        return 0;
    }
    if (birth_info != 0) {
        s32 result = ((T *)birth_info)->fn_004a7f20(*(s32 *)&person->date_of_birth, person->date_of_birth.leap);
        if (result == 0) {
            return result;
        }
    }
    return 1;
}
