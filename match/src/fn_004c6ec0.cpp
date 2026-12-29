#include "game.h"

void init_eighteen_months_date()
{
    ((Date *)&date_eighteen_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_eighteen_months_date);
}
