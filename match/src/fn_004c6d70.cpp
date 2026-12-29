#include "game.h"

void init_month_ahead_date()
{
    ((Date *)&date_month_ahead)->init_default_date_2();
    at_exit((u32)destroy_month_ahead_date);
}
