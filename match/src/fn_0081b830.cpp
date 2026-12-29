#include "game.h"

void init_setup_start_date()
{
    g_00dd6ec8.init_default_date_2();
    at_exit((u32)shutdown_setup_start_date);
}
