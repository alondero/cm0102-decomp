#include "game.h"

void init_database_date()
{
    current_date.set_date(31, 7, 2001, -1);
    at_exit((u32)do_nothing_at_exit_database);
}
