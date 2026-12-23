#include "match.h"

struct T {
    void fn_00795550(s32 *, u32 *, s8 *, u32, u32, u8);
    u32 fn_00795660(u32, u32);
    void fn_00795710(u32, u32, u32, u32, u32, u32);
};

void T::fn_00795710(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)
{
    u32 self = (u32)this;
    ((T *)self)->fn_00795660(first, second);
    ((T *)(u8 *)self)->fn_00795550((s32 *)first, (u32 *)second, (s8 *)third, fourth, fifth, (u8)sixth);
}
