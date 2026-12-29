#include "game.h"

void init_three_months_date()
{
    ((Date *)&date_three_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_three_months_date);
}
