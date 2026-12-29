#include "game.h"
extern "C" u8 g_00ae28f0[];
SLOT(23, V5c_0, void, ());

void League::build_finals_groups()
{
    s32 draw = draw_group_places();
    if (setup_group_table(draw) == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(world_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1133);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 made = make_fixture_list();
    if (made == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(world_cup_source, (char *)made, (char *)made, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1139);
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
                split_path(world_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1146);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    this->is_stage_created = (NewsObject2 *)1;
    for (s32 i = 0; i < 7; i++) {
        create_finals_group_world_cup(i, draw);
    }
    free_memory(draw);
    ((V5c_0 *)(s32)this)->call();
    ((RusCup2 *)((s32 *)*(s32 *)*(s32 *)g_00ae28f0)[this->field_50])->clear_club_flags(0);
}
