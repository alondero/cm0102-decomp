#include "game.h"

void RbTurkeyLeague::get_turkey_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_turkey_league_source, 183);
        return;
    }
    format_text(out, g_00a79fc8);
}
