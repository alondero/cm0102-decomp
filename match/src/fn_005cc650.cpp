#include "game.h"

void init_game_date_once()
{
    game_date.init_default_date_2();
    at_exit((u32)noop_cleanup);
}
