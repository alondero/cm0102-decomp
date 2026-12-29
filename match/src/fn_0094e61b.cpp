#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094e61b()
{
    s32 result;
    u8 value;
    u8 value_2;
    u8 value_3;
    if (is_termination_done == 0) {
        fn_00948835();
    }
    result = g_00de4628;
    value_2 = *(u8 *)result;
    if (value_2 == 34) {
        while (1) {
            value_3 = *(u8 *)(result + 1);
            result++;
            if (value_3 != 34 && value_3 != 0) {
                if (fn_00951d4a(value_3) != 0) {
                    result++;
                }
            } else {
                break;
            }
        }
        if (*(s8 *)result != 34) {
            goto L11_l;
        }
    } else {
        if (value_2 > 32) {
            do {
                result++;
            } while (*(u8 *)result > 32);
        }
        goto L11_l;
    }
L8_l:;
    ;
    result++;
L11_l:;
    ;
    value = *(u8 *)result;
    if ((value != 0 && value <= 32) == 0) {
        return result;
    }
    goto L8_l;
}
