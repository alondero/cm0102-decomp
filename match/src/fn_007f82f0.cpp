#include "game.h"

void ScoutManager::set_search_person(s32 person)
{
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1045);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (*(s32 *)((u32)page_managers + current_page * 768) != 0) {
            if ((s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16) >= 0 && (s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16) <= 15) {
                if (this->search_sessions[(s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16)] != 0 && *(s32 *)(((SearchEditSession *)this->search_sessions[(s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16)])->field_0 * 688 + this->search_sessions[(s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16)] + 401) == -2) {
                    ((PlayerSearch *)(((SearchEditSession *)this->search_sessions[(s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16)])->field_0 * 688 + this->search_sessions[(s8)(*(s8 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s8 *)&person_count + 16)] + 1))->set_report_club(*(s32 *)person);
                    return;
                }
            } else {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1063);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
}
