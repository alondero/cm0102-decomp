#include "game.h"

void init_game_date_b()
{
    ((Date *)second_game_date)->init_default_date_2();
    at_exit((u32)noop_cleanup_b);
}
