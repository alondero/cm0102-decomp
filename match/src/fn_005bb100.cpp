#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};

void FraFirst::set_fra_first_flags(s32 record)
{
    if (*(s16 *)(record + 48) == 150) {
        *(u16 *)(record + 77) &= 0xfff5; *(u16 *)(record + 77) |= 5;
    } else {
        *(u16 *)(record + 77) = (s8)((Bits0_4 *)((s32)this + 73))->field | (*(u16 *)(record + 77) & 0xfff0);
    }
    *(u16 *)(record + 77) = (*(u16 *)(record + 77) & 0xff0f) | ((s8)((Bits0_4 *)((s32)this + 74))->field * 16);
}
