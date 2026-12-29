#include "game.h"

void RbBrazilRegional::get_brazil_regional_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_brazil_regional_source, 190);
        return;
    }
    format_text(out, g_00a79680);
}
