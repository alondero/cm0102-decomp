#include "game.h"

void init_three_years_date()
{
    ((Date *)&date_three_years_ahead)->init_default_date_2();
    at_exit((u32)destroy_three_years_date);
}
