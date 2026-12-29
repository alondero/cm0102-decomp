#include "game.h"

void init_week_ahead_date()
{
    ((Date *)&date_week_ahead)->init_default_date_2();
    at_exit((u32)destroy_week_ahead_date);
}
