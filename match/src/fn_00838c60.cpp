#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *find_free_manager_record()
{
    char file_type[256];
    char file_name[256];
    Person *person;
    Person *people;
    people = (Person *)*(s32 *)g_00ae23bc;
    if (people == 0) {
        split_path(setup_source, (char *)people, (char *)people, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x39b3);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 i = 0;
    person = (Person *)((s32)&people[person_count] - 110);
    while (i < 16) {
        if (person->classification == 0) {
            return person;
        }
        i++;
        person--;
    }
    return 0;
}
