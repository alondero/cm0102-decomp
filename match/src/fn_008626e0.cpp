#include "match.h"

extern "C" s32 fn_00945640();
struct T {
    u32 fn_008626e0(s32 *);
    u32 fn_00862720(s32 *, u32, s32, s8, s8, s8);
};

u32 T::fn_008626e0(s32 *param_2)
{
    s32 *this_ = (s32 *)this;
    u32 value;
    ((T *)this_)->fn_00862720(param_2, *(u32 *)((s8 *)param_2 + 0x39), 1, -1, 0xb, 0);
    value = (u32)fn_00945640();
    *(u32 *)((s8 *)this_ + 0xc) = value;
    if ((s32)value < 0x37) {
        *(u32 *)((s8 *)this_ + 0xc) = 0x37;
    }
    return value;
}
