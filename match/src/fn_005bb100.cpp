#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct T {
    void fn_005bb100(s32);
};

void T::fn_005bb100(s32 a1)
{
    s32 self = (s32)this;
    if (*(s16 *)(a1 + 48) == 150) {
        *(u16 *)(a1 + 77) &= 0xfff5; *(u16 *)(a1 + 77) |= 5;
    } else {
        *(u16 *)(a1 + 77) = (s8)((Bits0_4 *)(self + 73))->field | (*(u16 *)(a1 + 77) & 0xfff0);
    }
    *(u16 *)(a1 + 77) = (*(u16 *)(a1 + 77) & 0xff0f) | ((s8)((Bits0_4 *)(self + 74))->field * 16);
}
