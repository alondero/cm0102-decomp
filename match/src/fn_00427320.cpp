#include "game.h"
SLOT(23, V5c_0, void, ());

void League::create_first_stage()
{
    ((V5c_0 *)(s32)this)->call();
    s32 table_entries_bra_champ_cup = create_table_entries_bra_champ_cup();
    if (table_entries_bra_champ_cup == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(bra_champ_cup_source, (char *)table_entries_bra_champ_cup, (char *)table_entries_bra_champ_cup, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1169);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (make_fixture_list() == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(bra_champ_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1175);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (clear_table(0) == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(bra_champ_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1182);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    this->is_stage_created = (NewsObject2 *)1;
}
