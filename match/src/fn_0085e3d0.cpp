#include "game.h"

void init_default_date()
{
    g_00dd7ef8.set_date(23, 6, 1971, -1);
    at_exit((u32)destroy_default_date);
}
