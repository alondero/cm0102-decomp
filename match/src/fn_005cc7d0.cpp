#include "game.h"

char *shut_down_game()
{
    char *result;
    GameConfig *game_settings_2;
    result = (char *)close_all_screens(1);
    s32 hall_of_fame_2 = (s32)hall_of_fame;
    if (hall_of_fame_2 != 0) {
        ((Friendly *)hall_of_fame_2)->clear_friendly_list();
        result = delete_object(hall_of_fame_2);
        hall_of_fame = 0;
    }
    game_settings_2 = game_settings;
    if (game_settings_2 != 0) {
        game_settings_2->shut_down_subsystems();
        result = delete_object((s32)game_settings_2);
        game_settings = 0;
    }
    is_game_running = 0;
    return result;
}
