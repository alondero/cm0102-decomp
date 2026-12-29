#include "game.h"
#pragma optimize("s", on)
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094fd73(s32 value)
{
    if ((u32)value < g_00de43e0) {
        s32 value_2 = (u32)g_00de42e0 + (value >> 5) * 4;
        s32 value_3 = (value & 31) * 8;
        s32 value_4 = *(s32 *)value_2 + value_3;
        if (((Bits0_1 *)(value_4 + 4))->field != 0 && *(s32 *)value_4 != -1) {
            if (application_type == 1) {
                switch (value) {
                case 2:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-12, 0);
                    break;
                case 1:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-11, 0);
                    break;
                case 0:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-10, 0);
                    break;
                }
            }
            *(s32 *)(*(s32 *)value_2 + value_3) = -1;
            return 0;
        }
    }
    g_00de2f90 = 0;
    error_number = 9;
    return -1;
}
