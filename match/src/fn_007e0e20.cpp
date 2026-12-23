#include "match.h"

struct T {
    s32 fn_007e0e20(s32, s32, s32, s32);
};

s32 T::fn_007e0e20(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u16 v1;
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    v1 = *(u16 *)(a1 + 8);
    if (v1 >= 16 && v1 < 20) {
        if (a2 != 0) {
            *(s8 *)a2 = 1;
        }
        return 1;
    }
    if (v1 >= 28 && v1 < 32) {
        if (a2 != 0) {
            *(s8 *)a2 = 2;
        }
        return 1;
    }
    if (v1 >= 38 && v1 < 42) {
        if (a2 != 0) {
            *(s8 *)a2 = 4;
        }
        return 1;
    }
    if (v1 >= 47 && v1 < 51) {
        if (a2 != 0) {
            *(s8 *)a2 = 6;
        }
        return 1;
    }
    return 0;
}
