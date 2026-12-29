#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_00945487(u32 value, u32 value_2, s32 value_3, s32 value_4)
{
    if (value_2 > value) {
        s32 value_5 = value + value_3;
        do {
            s32 value_6 = value;
            u32 value_7 = value_5;
            while (value_7 <= value_2) {
                if (((s32 (*)(s32, s32))value_4)(value_7, value_6) > 0) {
                    value_6 = value_7;
                }
                value_7 += value_3;
            }
            fn_009454d5((char *)value_6, (char *)value_2, value_3);
            value_2 -= value_3;
        } while (value_2 > value);
    }
}
