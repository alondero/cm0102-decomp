#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

s8 StaffScreens::get_high_bits_4f()
{
    return ((Bits4_4 *)((s32)this + 79))->field;
}
