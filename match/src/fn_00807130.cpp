#include "game.h"

s32 SearchFilters::set_language_filter(s8 mode)
{
    char unused[256];
    char unused_2[256];
    if (mode < 1 || mode > 3) {
        REPORT_ERROR(search_filters_source, 376);
        return 0;
    }
    this->language_mode = mode;
    return 1;
}
