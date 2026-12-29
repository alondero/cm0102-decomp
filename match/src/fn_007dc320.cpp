#include "game.h"

void RbBrazilNational::get_brazil_national_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_brazil_national_source, 190);
        return;
    }
    format_text(out, g_00a79628);
}
