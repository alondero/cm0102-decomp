#include "game.h"

void RbBelgiumLeague::get_belgian_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_belgium_league_source, 197);
        return;
    }
    format_text(out, g_00a795d8);
}
