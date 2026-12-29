#include "game.h"

u32 run_startup_sequence()
{
    seed_random_numbers(0);
    play_intro_screens();
    return 0;
}
