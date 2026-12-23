#include "match.h"

struct T {
    u8 fn_0058e190(s32);
};

u8 T::fn_0058e190(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s16 v3;
    v3 = *(s16 *)(a1 + 142);
    if (v3 < 3000 && *(s16 *)(*(s32 *)self + *(s32 *)a1 * 44 + 16) < 50) {
        return 3;
    }
    if (v3 < 0x1770 && *(s16 *)(*(s32 *)self + *(s32 *)a1 * 44 + 16) < 15) {
        return 2;
    }
    v1 = *(s16 *)(*(s32 *)self + *(s32 *)a1 * 44 + 16);
    v2 = (u16)v1;
    if (v1 < 21) {
        return 1;
    }
    if (v1 < 61) {
        return 2;
    }
    return (u8)(v1 >= 101) + 3;
}
