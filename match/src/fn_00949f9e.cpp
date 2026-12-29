#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de301c[];
extern "C" u32 fn_00945038(s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_00945161(s32, s32, s32, s32, s32);
extern "C" void fn_0094a141(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 fn_00949f9e(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5, s32 value_6, s32 value_7, s32 value_8)
{
    s32 local_c;
    s32 value_9;
    u32 local_c_2;
    s32 value_10;
    if (*(s32 *)g_00de301c != 0) {
        local_c_2 = fn_00945038(value, value_2, value_3, value_4, value_5, value_7, value_8);
        if (local_c_2 != 0) {
            goto L10_l;
        }
    }
    value_10 = fn_00945161(value_5, value_7, value_6, (u32)&value_9, (u32)&local_c);
    while (1) {
        local_c_2 = *&value_9;
        if (local_c_2 >= *(u32 *)&local_c) {
            break;
        }
        if (value_6 >= *(s32 *)value_10 && value_6 <= *(s32 *)(value_10 + 4) && (*(s32 *)(*(s32 *)(value_10 + 12) * 16 + *(s32 *)(value_10 + 16) - 12) == 0 || *(s8 *)(*(s32 *)(*(s32 *)(value_10 + 12) * 16 + *(s32 *)(value_10 + 16) - 12) + 8) == 0)) {
            fn_0094a141(value, value_2, value_3, value_4, value_5, *(s32 *)(value_10 + 12) * 16 + *(s32 *)(value_10 + 16) - 16, 0, value_10, value_7, value_8, 1);
        }
        *&value_9 += 1;
        value_10 += 20;
    }
L10_l:;
    ;
    return local_c_2;
}
