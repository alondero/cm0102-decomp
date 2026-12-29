#include "game.h"

s32 Cash::format_amount(char *out, s32 size, s32 flags)
{
    return format_money_amount(out, size, get_converted_amount(flags), flags);
}
