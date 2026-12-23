#include "match.h"

extern "C" u8 g_0096da10[];
struct T {
    u32 fn_00768290();
};

u32 T::fn_00768290()
{
    u32 self = (u32)this;
    *(u32 *)self = (u32)g_0096da10;
    *(u32 *)(self + 4u) = 0;
    *(u16 *)(self + 8u) = 0;
    *(u32 *)(self + 10u) = 0;
    return self;
}
