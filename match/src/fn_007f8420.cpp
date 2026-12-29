#include "game.h"

u32 ScoutManager::is_search_session_open()
{
    char file_type[256];
    char file_name[256];
    s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
    if (manager != 0) {
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index >= 0 && index <= 15) {
            SearchEditSession *session = (SearchEditSession *)this->search_sessions[index];
            if (session != 0) {
                return *(s32 *)(session->field_0 * 688 + (s32)session + 401) == -2;
            }
        } else {
            split_path(scout_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1108);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
