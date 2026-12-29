#include "game.h"

void RbGermanyLeague::get_german_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_germany_league_source, 186);
        return;
    }
    format_text(out, g_00a798e4);
}
