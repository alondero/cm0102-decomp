#include "game.h"

void init_four_months_date()
{
    ((Date *)&date_four_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_four_months_date);
}
