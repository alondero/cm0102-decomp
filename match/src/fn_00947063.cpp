#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00947063(s32 value)
{
    if (max_char_bytes > 1) {
        return fn_0094c322(value, 128);
    }
    return (u8)(*(s8 *)(char_type_table + value * 2) & 128);
}
