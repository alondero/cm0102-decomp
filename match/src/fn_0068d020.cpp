#include "match.h"

struct T {
    u32 fn_0068d020();
};

u32 T::fn_0068d020()
{
    u32 self = (u32)this;
    *(u32 *)(self + 2u) = 0;
    *(u32 *)(self + 6u) = 0;
    *(u32 *)(self + 10u) = 0;
    *(u16 *)self = 0;
    return self;
}
