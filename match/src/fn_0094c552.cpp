#include "game.h"
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009670e8[];
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094c552(s32 value, s32 value_2, s32 value_3)
{
    s32 value_4;
    if ((u32)value < g_00de43e0) {
        s32 value_5 = (u32)g_00de42e0 + (value >> 5) * 4;
        s32 value_6 = (value & 31) * 8;
        if (((Bits0_1 *)(*(s32 *)value_5 + value_6 + 4))->field != 0) {
            s32 value_7 = fn_0094fded(value);
            if (value_7 == -1) {
                error_number = 9;
                return -1;
            }
            s32 result = (*(s32 (__stdcall **)(s32, s32, s32, s32))g_009670a0)(value_7, value_2, 0, value_3);
            if (result == -1) {
                value_4 = (*(s32 (**)())g_009670e8)();
            } else {
                value_4 = 0;
            }
            if (value_4 != 0) {
                fn_0094b2a0(value_4);
                return -1;
            }
            *(s8 *)(*(s32 *)value_5 + value_6 + 4) = *(s8 *)(*(s32 *)value_5 + value_6 + 4) & 253;
            return result;
        }
    }
    error_number = 9;
    g_00de2f90 = 0;
    return -1;
}
