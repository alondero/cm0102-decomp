#include "game.h"

s32 SearchFilters::set_status_filter(s8 status)
{
    char unused[256];
    char unused_2[256];
    if (status < -1 || status > 7) {
        REPORT_ERROR(search_filters_source, 445);
        return 0;
    }
    this->field_23 = status;
    return 1;
}
