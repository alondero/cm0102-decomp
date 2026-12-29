#include "game.h"

void init_two_months_date()
{
    ((Date *)&date_two_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_two_months_date);
}
