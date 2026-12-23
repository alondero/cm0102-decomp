#include "match.h"

struct T {
    u8 fn_00690bd0(s32);
};

u8 T::fn_00690bd0(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    v1 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 18);
    v2 = (u16)v1;
    if (v1 < -2000) {
        return 0;
    }
    if (v1 < -1000) {
        return 1;
    }
    if (v1 < -500) {
        return 2;
    }
    if (v1 < 500) {
        return 3;
    }
    if (v1 < 1000) {
        return 4;
    }
    return (u8)(v1 >= 2000) + 5;
}
