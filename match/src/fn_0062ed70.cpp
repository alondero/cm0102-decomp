#include "game.h"

u32 Injury::get_current_injury(Person *player)
{
    char file_type[256];
    char file_name[256];
    if (player == 0) {
        split_path(injury_source, (char *)player, (char *)player, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3642);
        show_message(error_title, message_text, (s32)player);
        left_button_down = (s32)player;
    } else {
        if (player->id < person_count) {
            update_player_fitness(player);
            s32 value = *(s32 *)(player->id * 31 + (s32)this->field_0 + 14);
            if (value != -1) {
                return value * 48 + (s32)this->injury_records;
            }
        }
    }
    return 0;
}
