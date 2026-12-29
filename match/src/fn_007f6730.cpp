#include "game.h"

void init_scout_list()
{
    report_list.init_list();
    at_exit((u32)clear_scout_list);
}
