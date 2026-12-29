#include "game.h"

void RbUsa::get_usa_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_usa_source, 204);
        return;
    }
    format_text(out, g_009d9684);
}
