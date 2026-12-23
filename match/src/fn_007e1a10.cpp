#include "match.h"

struct T {
    s32 fn_007e1a10(s32, s32, s32, s32);
};

s32 T::fn_007e1a10(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    if (*(u8 *)(a1 + 4) != 3 && *(u8 *)(a1 + 4) != 6 && *(u8 *)(a1 + 4) != 9 && (*(u8 *)(a1 + 4) < 10 || *(u8 *)(a1 + 4) % 2 != 1)) {
        return 0;
    }
    return 1;
}
