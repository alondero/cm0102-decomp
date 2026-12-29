#include "game.h"

s32 SearchFilters::set_nationality_filter(Person *nation_id)
{
    char unused[256];
    char unused_2[256];
    if ((s32)nation_id < -1 || (s32)nation_id > nation_count - 1) {
        REPORT_ERROR(search_filters_source, 330);
        return 0;
    }
    this->field_18 = nation_id;
    return 1;
}
