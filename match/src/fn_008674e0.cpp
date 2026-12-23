#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_00549d60(u32, u32);
struct T {
    u32 fn_00867240(u32);
    void fn_008674e0(u32);
};

void T::fn_008674e0(u32 param_2)
{
    void *self = (void *)this;
    u32 arg_value;
    u32 old_mask;
    u32 idx;
    u32 p1;
    arg_value = param_2;
    old_mask = *(u32 *)((u8 *)self + 0x45);
    *(u32 *)((u8 *)self + 0x45) = ~arg_value & old_mask;
    ((T *)(u32)self)->fn_00867240(old_mask);
    idx = *(u32 *)self;
    p1 = *(u32 *)g_00ae23bc + idx * 0x6eu;
    fn_00549d60(p1, arg_value);
}
