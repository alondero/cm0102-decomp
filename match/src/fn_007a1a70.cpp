#include "game.h"

void register_exit_hook()
{
    at_exit((u32)do_nothing_at_exit_os);
}
