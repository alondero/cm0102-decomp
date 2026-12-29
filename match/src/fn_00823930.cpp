#include "game.h"

void open_game_settings_by_flag(s32 flag)
{
    if (flag == 0) {
        open_game_settings_screen(2);
        return;
    }
    open_game_settings_screen(3);
}
