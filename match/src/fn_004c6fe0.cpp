#include "game.h"

void init_ten_weeks_date()
{
    ((Date *)&ten_weeks_date)->init_default_date_2();
    at_exit((u32)destroy_ten_weeks_date);
}
