#include "game.h"

void init_second_week_date()
{
    ((Date *)&week_later_date)->init_default_date_2();
    at_exit((u32)destroy_second_week_date);
}
