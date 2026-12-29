#include "game.h"

void init_six_months_date()
{
    ((Date *)&date_six_months_ahead)->init_default_date_2();
    at_exit((u32)destroy_six_months_date);
}
