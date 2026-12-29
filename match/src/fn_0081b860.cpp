#include "game.h"

void init_setup_second_date()
{
    ((Date *)&last_autosave_date)->init_default_date_2();
    at_exit((u32)shutdown_setup_second_date);
}
