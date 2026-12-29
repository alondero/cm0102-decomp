#include "game.h"

s32 SearchFilters::set_work_nation_filter(Person *nation_id)
{
    char unused[256];
    char unused_2[256];
    if ((s32)nation_id < -1 || (s32)nation_id > nation_count - 1) {
        REPORT_ERROR(search_filters_source, 399);
        return 0;
    }
    this->field_1e = nation_id;
    return 1;
}
