#include "match.h"

struct T {
    s32 fn_007e1390(s32, s32, s32, s32);
};

s32 T::fn_007e1390(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 v1;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    v1 = *(u8 *)(a1 + 4);
    if (v1 != 2 && v1 <= 3) {
        return 0;
    }
    return 1;
}
