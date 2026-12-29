#include "game.h"

void RbSwedenLeague::get_sweden_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_sweden_league_source, 188);
        return;
    }
    format_text(out, g_00a79f30);
}
