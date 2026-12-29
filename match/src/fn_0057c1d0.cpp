#include "game.h"
SLOT(23, V5c_0, void, ());
SLOT(35, V8c_1, s32, ());

u32 League::create_finals_groups()
{
    s32 entries = draw_finals_groups();
    if (init_group_from_table(entries) == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(euro_champ_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 890);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    if (make_fixture_list() == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(euro_champ_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 896);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s32 group = 0;
    this->is_stage_created = (NewsObject2 *)1;
    if (clear_table(0) == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(euro_champ_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 923);
            }
        }
        s32 result_3 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    do {
        create_finals_group(group, entries);
        group++;
    } while (group < 3);
    ((V5c_0 *)(s32)this)->call();
    free_memory((s32)this->fixture_list);
    free_memory(entries);
    return ((V8c_1 *)(s32)this)->call();
}
