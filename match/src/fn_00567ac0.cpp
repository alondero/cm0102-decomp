#include "match.h"

struct T {
    void fn_00567ac0(u32, u32, u32, u32);
};

void T::fn_00567ac0(u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    *(u32 *)(base + 0x28) = arg1;
    *(u32 *)(base + 0x2c) = arg3;
    *(u32 *)(base + 0x30) = arg2;
    *(u32 *)(base + 0x34) = arg4;
}
