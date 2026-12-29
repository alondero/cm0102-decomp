#include "game.h"
struct T {
    u32 get_row_value_2(s16);  // fn_004739a0
};

u32 T::get_row_value_2(s16 index_arg)
{
    u32 self = (u32)this;
    if ((u16)index_arg != 0xffffu) {
        u32 index = (u32)(s32)index_arg;
        return *(u32 *)(self + index * 396u + 0xba9a6u);
    }
    return 0;
}
