#include "game.h"

void RbTurkeyCup::get_turkey_cup_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_turkey_cup_source, 183);
        return;
    }
    format_text(out, g_00a79f80);
}
