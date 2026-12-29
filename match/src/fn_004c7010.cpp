#include "game.h"

void init_second_three_months_date()
{
    ((Date *)&three_months_date)->init_default_date_2();
    at_exit((u32)destroy_second_three_months_date);
}
