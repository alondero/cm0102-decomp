#include "match.h"

extern "C" u8 g_00970368[];
struct T {
    u32 fn_00893d80(u32, s32, s32, u32, u32);
    u8 *fn_008e84a0(u32, s32, s32, u32, u32);
};

u32 T::fn_00893d80(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    u32 self = (u32)this;
    ((T *)(u8 *)self)->fn_008e84a0(first, second, third, fourth, fifth);
    *(u32 *)self = (u32)g_00970368;
    *(u8 *)(self + 8u) = 0;
    *(u32 *)(self + 4u) = 0;
    *(u32 *)(self + 0x15u) = 1;
    return self;
}
