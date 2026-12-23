#include "match.h"

struct T {
    void fn_005ea3d0(s32);
};

void T::fn_005ea3d0(s32 a1)
{
    s32 self = (s32)this;
    if (*(s16 *)(a1 + 48) == 10) {
        *(u16 *)(a1 + 77) &= 0xff77; *(u16 *)(a1 + 77) |= 119;
        return;
    }
    *(u16 *)(a1 + 77) &= 0xff37; *(u16 *)(a1 + 77) |= 55;
}
