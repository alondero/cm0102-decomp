#include "game.h"

void init_second_two_months_date()
{
    ((Date *)&two_months_date)->init_default_date_2();
    at_exit((u32)destroy_second_two_months_date);
}
