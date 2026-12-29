#include "game.h"

void register_exit_hook_simulated_stats()
{
    at_exit((u32)exit_hook);
}
