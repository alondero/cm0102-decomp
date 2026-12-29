#include "game.h"

void RbAsia::get_asia_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_asia_source, 159);
        return;
    }
    get_region_name(2, out, size, 4);
}
