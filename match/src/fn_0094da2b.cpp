#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094da2b(s32 result)
{
    s32 value;
    if (max_char_bytes > 1) {
        value = fn_0094c322(result, 4);
    } else {
        value = (u8)(*(s8 *)(char_type_table + result * 2) & 4);
    }
    if (value == 0) {
        result = (result & 0xffffffdfu) - 7;
    }
    return result;
}
