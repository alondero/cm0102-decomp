#include "match.h"

struct T {
    u32 fn_00468b10(s16);
};

u32 T::fn_00468b10(s16 index_arg)
{
    u32 self = (u32)this;
    u32 index;
    if ((u16)index_arg != 0xffffu) {
        index = (u32)(s32)index_arg;
        return *(u32 *)(self + index * 396u + 0xba966u);
    }
    return 0;
}
