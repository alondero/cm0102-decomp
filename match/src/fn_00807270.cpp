#include "game.h"

s32 SearchFilters::set_work_region_filter(s8 region)
{
    char unused[256];
    char unused_2[256];
    if (region < 1 || region > 14) {
        REPORT_ERROR(search_filters_source, 422);
        return 0;
    }
    this->field_22 = region;
    return 1;
}
