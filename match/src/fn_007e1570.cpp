#include "game.h"

void RbOceania::get_oceania_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_oceania_source, 159);
        return;
    }
    get_region_name(10, out, size, 4);
}
