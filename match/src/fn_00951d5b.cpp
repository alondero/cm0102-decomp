#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00951d5b(u8 value, s32 value_2, s8 value_3)
{
    s32 result;
    if ((s8)(*(s8 *)((u32)multibyte_type_flags + value) & value_3) == 0) {
        if (value_2 != 0) {
            result = ((u16 *)g_00ad8fda)[value] & value_2;
        } else {
            result = 0;
        }
        if (result == 0) {
            return result;
        }
    }
    return 1;
}
