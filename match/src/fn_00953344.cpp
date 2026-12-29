#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_009670e8[];

extern "C" u32 fn_00953344(s32 value)
{
    u8 text[264];
    s8 value_2;
    u8 value_3;
    if ((*(s32 (__stdcall **)(s32))g_00967140)(value) != 0 && (*(s32 (__stdcall **)(s32, s32))g_00967190)(261, (u32)text) != 0) {
        value_3 = text[0];
        if (value_3 != 92 && value_3 != 47 || value_3 != (u8)*(s8 *)&text[1]) {
            *(s8 *)&value = 61;
            value_2 = fn_009533e0(value_3);
            *(s8 *)((u8 *)&value + 3) = 0;
            *(s8 *)((u8 *)&value + 1) = value_2;
            *(s8 *)((u8 *)&value + 2) = 58;
            if ((*(s32 (__stdcall **)(s32, s32))g_00967048)((u32)&value, (u32)text) == 0) {
                goto L7_l;
            }
        }
        return 0;
    }
L7_l:;
    ;
    fn_0094b2a0((*(s32 (**)())g_009670e8)());
    return -1;
}
