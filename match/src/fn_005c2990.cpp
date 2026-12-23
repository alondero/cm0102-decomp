#include "match.h"

struct T {
    u32 fn_005c2990(u32);
};

u32 T::fn_005c2990(u32 arg)
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)(self + 4u);
    return arg == value;
}
