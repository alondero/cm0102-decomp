#include "game.h"
struct T {
    u32 calculate_wage(s32 *, u32, s32, s8, s8, s8);  // fn_00862720
};

u32 StaffContracts::set_demanded_wage(s32 *person)
{
    s32 *this_ = (s32 *)this;
    ((T *)this_)->calculate_wage(person, *(u32 *)((s8 *)person + 0x39), 1, -1, 0xb, 0);
    u32 value = (u32)fn_00945640();
    *(u32 *)(this_ + 3) = value;
    if ((s32)value < 0x37) {
        *(u32 *)(this_ + 3) = 0x37;
    }
    return value;
}
