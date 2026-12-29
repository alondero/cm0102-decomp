#include "game.h"

char *StaffContracts::format_expiry(char *arg)
{
    StaffContracts *self = this;
    u8 kind = (u8)self->contract_type & 0x3fu;
    if (kind == 3u) {
        return format_text(arg, g_00a8370c);
    }
    if (kind == 4u) {
        return format_text(arg, g_00a836e4, empty_text);
    }
    if (kind == 1u) {
        return format_text(arg, g_00a836dc);
    }
    return (char *)((Date *)&self->expiry_date)->format_short_numeric_date(arg, 0xc8u, 0xffu);
}
