#include "game.h"

PlayerSearch2 *PlayerSearch::get_player_form(Person *person, s32 create)
{
    char file_type[256];
    char file_name[256];
    PlayerSearch2 *form;
    s32 person_id = *(s32 *)person;
    s8 free_index_2 = -1;
    s8 i = 0;
    while (i < 50) {
        s32 slot_id = *(s32 *)((s32)this + i * 418 + 4);
        if (person_id == slot_id) {
            return (PlayerSearch2 *)((s32)this + i * 418 + 4);
        }
        if (create != 0 && free_index_2 == -1 && slot_id == -1) {
            free_index_2 = i;
        }
        i++;
    }
    if (create != 0) {
        if (free_index_2 != -1) {
            form = (PlayerSearch2 *)((s32)this + free_index_2 * 418 + 4);
            if (person != 0) {
                *(s32 *)form = person_id;
            } else {
                *(s32 *)form = -1;
            }
            form->field_4 = 0;
            form->form_index = 0;
            form->form_count = 0;
            return form;
        }
        split_path(player_search_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x210d);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
