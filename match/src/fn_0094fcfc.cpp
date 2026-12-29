#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094fcfc(s32 value, s32 value_2)
{
    if ((u32)value < g_00de43e0) {
        s32 value_3 = (u32)g_00de42e0 + (value >> 5) * 4;
        s32 value_4 = (value & 31) * 8;
        if (*(s32 *)(*(s32 *)value_3 + value_4) == -1) {
            if (application_type == 1) {
                switch (value) {
                case 2:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-12, value_2);
                    break;
                case 1:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-11, value_2);
                    break;
                case 0:
                    (*(void (__stdcall **)(s32, s32))get_std_handle)(-10, value_2);
                    break;
                }
            }
            *(s32 *)(*(s32 *)value_3 + value_4) = value_2;
            return 0;
        }
    }
    g_00de2f90 = 0;
    error_number = 9;
    return -1;
}
