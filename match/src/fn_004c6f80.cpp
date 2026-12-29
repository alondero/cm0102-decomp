#include "game.h"

void init_six_weeks_date()
{
    ((Date *)&six_weeks_date)->init_default_date_2();
    at_exit((u32)destroy_six_weeks_date);
}
