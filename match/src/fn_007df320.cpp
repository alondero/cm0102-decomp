#include "game.h"

void RbInternational::get_international_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_international_source, 159);
        return;
    }
    format_text(out, g_00a799a8);
}
