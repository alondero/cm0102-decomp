#include "game.h"
extern "C" u8 g_00ae23a8[];

void RbNorthernIreland::get_northern_ireland_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_northern_ireland_source, 195);
        return;
    }
    get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + NORTHERN_IRELAND * 290), out, size, form);
}
