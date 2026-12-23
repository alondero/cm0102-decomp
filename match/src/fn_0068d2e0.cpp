#include "match.h"

struct T {
    u32 fn_0068d2e0();
};

u32 T::fn_0068d2e0()
{
    u32 self = (u32)this;
    u32 pointer;
    pointer = *(u32 *)(self + 0xau);
    if (pointer != 0) {
        return *(u32 *)pointer;
    }
    return 0;
}
