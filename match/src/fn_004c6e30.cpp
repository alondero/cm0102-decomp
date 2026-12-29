#include "game.h"

void init_five_months_date()
{
    ((Date *)&date_five_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_five_months_date);
}
