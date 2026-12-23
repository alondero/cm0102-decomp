#include "match.h"

struct T {
    void fn_007160e0(u32);
};

void T::fn_007160e0(u32 arg1)
{
    void *self = (void *)this;
    *(u8 *)((u32)self + 0x2b) = (u8)arg1;
}
