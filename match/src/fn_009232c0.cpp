#include "match.h"

extern "C" u8 g_00ae2c90[];
struct T {
    s8 fn_009232c0(s8, s32);
};

s8 T::fn_009232c0(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    v1 = -100;
    if (a2 != 0) {
        v3 = *(u16 *)(a2 + 42);
        v2 = v3 * a1;
    } else {
        v3 = *(s16 *)g_00ae2c90;
        v2 = v3 * a1;
    }
    switch (a1) {
    case 1:
        v1 = v2 % 6 - 5;
        break;
    case 0:
        v1 = v2 % 6 + 1;
        break;
    case 2:
        v1 = v2 % 7 + 7;
        break;
    case 3:
        v1 = v2 % 8 + 14;
        break;
    case 4:
        v1 = v2 % 7 + 22;
        break;
    case 5:
        v1 = v2 % 6 + 29;
        break;
    case 6:
        v1 = v2 % 6 + 35;
        break;
    }
    if (*(s8 *)(a2 + 63) == 2) {
        if (v1 < 10) {
            return v1 - 2;
        }
        return (s32)((float)v1 * 0.8);
    }
    return v1;
}
