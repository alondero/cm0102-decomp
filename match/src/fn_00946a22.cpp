#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_00946aae(s32) throw();
}

extern "C" s32 fn_00946a22(s32 value, s32 value_2, s32 value_3)
{
    s32 value_4 = *(s32 *)(value + 12);
    if ((s8)(value_4 & 131) != 0 && (value_3 == 0 || value_3 == 1 || value_3 == 2)) {
        *(s32 *)(value + 12) = value_4 & 0xffffffefu;
        if (value_3 == 1) {
            value_2 += here::fn_00946aae(value);
            value_3 = 0;
        }
        fn_0094af9e(value);
        s32 value_5 = *(s32 *)(value + 12);
        if ((s8)(value_5 & 128) != 0) {
            *(s32 *)(value + 12) = value_5 & 0xfffffffcu;
        } else if ((s8)(value_5 & 1) != 0 && (s8)(value_5 & 8) != 0 && (value_5 & 1024) == 0) {
            *(s32 *)(value + 24) = 512;
        }
        return fn_0094c552(*(s32 *)(value + 16), value_2, value_3) != -1 ? 0 : -1;
    }
    error_number = 22;
    return -1;
}
