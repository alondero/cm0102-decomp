#include "match.h"

struct T {
    u32 fn_004ae590(u32);
    u32 fn_004ae660(u32);
};

u32 T::fn_004ae590(u32 arg)
{
    u32 self = (u32)this;
    *(u32 *)self = 0;
    *(u32 *)(self + 4u) = 0;
    if (arg != 0) {
        ((T *)(void *)self)->fn_004ae660(arg);
    }
    return self;
}
