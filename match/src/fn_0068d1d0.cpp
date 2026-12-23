#include "match.h"

struct T {
    u32 fn_0068d1d0();
};

u32 T::fn_0068d1d0()
{
    u32 self = (u32)this;
    u32 node;
    u32 value;
    u32 next;
    node = *(u32 *)(self + 10u);
    if (node != 0) {
        value = *(u32 *)node;
        next = *(u32 *)(node + 10u);
        *(u32 *)(self + 10u) = next;
        return value;
    }
    return 0;
}
