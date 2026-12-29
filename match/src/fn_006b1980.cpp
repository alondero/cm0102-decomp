#include "game.h"

void free_job_list_cache()
{
    s32 cache = screens.get_page_value(1);
    if (cache != 0) {
        free_memory(cache);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 1, 0);
    }
}
