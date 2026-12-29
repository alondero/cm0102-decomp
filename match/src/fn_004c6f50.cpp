#include "game.h"

void init_second_month_date()
{
    ((Date *)&month_later_date)->init_default_date_2();
    at_exit((u32)destroy_second_month_date);
}
