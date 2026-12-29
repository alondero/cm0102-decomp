#include "game.h"

u32 ScoutManager::set_compared_person(s32 person, s32 manager, s8 side)
{
    s32 index;
    s8 slot;
    s32 previous;
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 695);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (manager == 0) {
        manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 705);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    slot = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (slot >= 0 && slot <= 15) {
        index = slot;
        previous = ((s32 *)this)[index + 26];
        if (person != previous || side != 2) {
            if (person == ((s32 *)this)[index + 42]) {
                if (side == 1) {
                    goto L11_l;
                }
            } else {
                if (side == 1) {
                    ((s32 *)this)[index + 26] = person;
                    return 1;
                }
            }
            ((s32 *)this)[index + 42] = person;
            return 1;
        }
    L11_l:;
        ;
        ((s32 *)this)[index + 26] = ((s32 *)this)[index + 42];
        ((s32 *)this)[index + 42] = previous;
        return 1;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(scout_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 715);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
