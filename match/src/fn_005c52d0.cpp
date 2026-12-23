#include "match.h"

struct T {
    u8 fn_005c52d0(s32);
};

u8 T::fn_005c52d0(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    v1 = *(s16 *)(a1 + 128);
    v2 = (u16)v1;
    if (v1 >= 0x1f40) {
        return 5;
    }
    if (v1 >= 0x1770) {
        return 4;
    }
    if (v1 >= 4000) {
        return 3;
    }
    return (u8)(v1 >= 2000) + 1;
}
