#include "game.h"
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_00953222(s32 value, s32 value_2)
{
    s8 value_3;
    if ((u32)value < g_00de43e0) {
        s32 value_4 = value & 31;
        s32 value_5 = *(s32 *)((u32)g_00de42e0 + (value >> 5) * 4);
        s32 value_6 = value_5 + value_4 * 8 + 4;
        s8 value_7 = *(s8 *)(value_5 + value_4 * 8 + 4);
        if ((s8)(value_7 & 1) != 0) {
            s8 value_8 = value_7 & 128;
            if (value_2 == 0x8000) {
                value_3 = value_7 & 127;
            } else if (value_2 == 0x4000) {
                value_3 = value_7 | 128;
            } else {
                error_number = 22;
                return -1;
            }
            *(s8 *)value_6 = value_3;
            return value_8 != 0 ? 0x4000 : 0x8000;
        }
    }
    error_number = 9;
    return -1;
}
