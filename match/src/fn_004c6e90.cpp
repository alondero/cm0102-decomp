#include "game.h"

void init_year_ahead_date()
{
    date_year_ahead.init_default_date_2();
    at_exit((u32)destroy_year_ahead_date);
}
