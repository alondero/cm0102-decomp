#include "game.h"
extern "C" u8 g_00b63c98[];

u32 PlayerSearch::set_manager_name(Person *person)
{
    char file_type[256];
    char file_name[256];
    char *name;
    name = ((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer(person);
    if (name != 0 && *name != 0) {
        strcpy((char *)&this->field_139, name);
        return 1;
    }
    split_path(player_search_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 305);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
