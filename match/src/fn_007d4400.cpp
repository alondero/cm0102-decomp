#include "game.h"

void init_print_start_date()
{
    ((Date *)&print_start_date)->init_default_date_2();
    at_exit((u32)cleanup_print_start_date);
}
