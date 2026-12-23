#include "match.h"

struct T {
    u8 fn_00690b70(s32);
};

u8 T::fn_00690b70(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    v1 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6);
    v2 = (u16)v1;
    if (v1 < 3000) {
        return 0;
    }
    if (v1 < 3500) {
        return 1;
    }
    if (v1 < 0x10b3) {
        return 2;
    }
    if (v1 < 0x1964) {
        return 3;
    }
    if (v1 < 0x2134) {
        return 4;
    }
    return (u8)(v1 >= 0x251c) + 5;
}
