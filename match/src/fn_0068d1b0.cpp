#include "match.h"

struct T {
    u32 fn_0068d1b0();
};

u32 T::fn_0068d1b0()
{
    u32 self = (u32)this;
    u32 node;
    u32 value;
    u32 next;
    node = *(u32 *)(self + 0xa);
    if (node) {
        value = *(u32 *)node;
        next = *(u32 *)(node + 6);
        *(u32 *)(self + 0xa) = next;
        return value;
    }
    return 0;
}
