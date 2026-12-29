#include "game.h"

void RbSouthAmerica::get_south_america_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_south_america_source, 159);
        return;
    }
    get_region_name(12, out, size, 4);
}
