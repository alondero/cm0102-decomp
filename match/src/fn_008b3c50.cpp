#include "game.h"

Player *TrainingManager::reset_player_training()
{
    char file_type[256];
    char file_name[256];
    Player *player;
    Player *result;
    char *result_2;
    result_2 = (char *)allocate_zeroed(player_count, 6);
    this->player_schedules = result_2;
    if (result_2 == 0) {
        split_path(training_manager_source, result_2, result_2, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1763);
        result = (Player *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    player = players;
    s32 i = 0;
    if (player_count > 0) {
        do {
            *(s8 *)((s32)this->player_schedules + *(s32 *)player * 6 + 5) = *(s8 *)((s32)this->player_schedules + *(s32 *)player * 6 + 5) & 223;
            if (player->goalkeeper >= 15) {
                *(s8 *)((s32)this->player_schedules + *(s32 *)player * 6) = 6;
            } else {
                *(s8 *)((s32)this->player_schedules + *(s32 *)player * 6) = 1;
            }
            i++;
            player++;
        } while (i < player_count);
    }
    return player;
}
