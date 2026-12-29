#include "game.h"

char *StaffContracts::format_expiry(char *arg)
{
    u32 self = (u32)this;
    u8 kind = *(u8 *)(self + 0x35) & 0x3fu;
    if (kind == 3u) {
        return format_text(arg, g_00a8370c);
    }
    if (kind == 4u) {
        return format_text(arg, g_00a836e4, empty_text);
    }
    if (kind == 1u) {
        return format_text(arg, g_00a836dc);
    }
    return (char *)((Date *)(self + 0x2du))->format_short_numeric_date(arg, 0xc8u, 0xffu);
}
