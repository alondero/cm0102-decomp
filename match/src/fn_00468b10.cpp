#include "game.h"
struct T {
    u32 get_row_value(s16);  // fn_00468b10
};

u32 T::get_row_value(s16 index_arg)
{
    u32 self = (u32)this;
    if ((u16)index_arg != 0xffffu) {
        u32 index = (u32)(s32)index_arg;
        return *(u32 *)(self + index * 396u + 0xba966u);
    }
    return 0;
}
