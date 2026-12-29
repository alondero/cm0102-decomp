#include "game.h"

void RbEurope::get_europe_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_europe_source, 159);
        return;
    }
    get_continent_adjective(&continents[g_009cfa10], out, size, form);
}
