#include "game.h"
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009670e8[];
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094ae85(s32 value)
{
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    if ((u32)value < g_00de43e0) {
        value_4 = (u32)g_00de42e0 + (value >> 5) * 4;
        value_3 = (value & 31) * 8;
        if (((Bits0_1 *)(*(s32 *)value_4 + value_3 + 4))->field != 0) {
            if (fn_0094fded(value) != -1) {
                if (value == 1 || value == 2) {
                    value_5 = fn_0094fded(2);
                    if (fn_0094fded(1) == value_5) {
                        goto L8_l;
                    }
                }
                if ((*(s32 (__stdcall **)(s32))g_009670ec)(fn_0094fded(value)) == 0) {
                    value_2 = (*(s32 (**)())g_009670e8)();
                    goto L9_l;
                }
            }
        L8_l:;
            ;
            value_2 = 0;
        L9_l:;
            ;
            fn_0094fd73(value);
            *(s8 *)(*(s32 *)value_4 + value_3 + 4) = 0;
            if (value_2 != 0) {
                fn_0094b2a0(value_2);
                return -1;
            }
            return 0;
        }
    }
    g_00de2f90 = 0;
    error_number = 9;
    return -1;
}
