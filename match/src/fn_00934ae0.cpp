#include "game.h"

s16 get_largest_width_zipdir(u32 object)
{
    u16 result = 0;
    for (u32 i = 0; i < 12; ++i) {
        u16 word = ((u16 *)object)[i + 465];
        if ((s16)word > (s16)result) {
            result = object & 0xffff0000u | word;
        }
    }
    return result;
}
