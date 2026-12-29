#include "game.h"

void init_fix_list()
{
    fixture_leg_list.init_list();
    at_exit((u32)clear_fix_list);
}
