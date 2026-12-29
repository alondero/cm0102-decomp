#include "game.h"
extern "C" u8 g_00ae23a8[];

void RbArgentina::get_argentina_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_argentina_source, 159);
        return;
    }
    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + g_009cf218 * 290), out, size, form);
}
