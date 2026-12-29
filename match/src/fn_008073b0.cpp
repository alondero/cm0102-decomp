#include "game.h"

s32 SearchFilters::set_level_filter(s8 level)
{
    char unused[256];
    char unused_2[256];
    if (level < 1 || level > 9) {
        REPORT_ERROR(search_filters_source, 468);
        return 0;
    }
    this->level_filter = level;
    return 1;
}
