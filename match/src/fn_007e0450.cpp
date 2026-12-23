#include "match.h"

struct T {
    s32 fn_007e0450(s32, s32, s32, s32);
};

s32 T::fn_007e0450(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    return (*(u8 *)(a1 + 4) + 1) % 2 == 0;
}
