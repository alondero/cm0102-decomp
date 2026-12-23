#include "match.h"

struct T {
    u32 fn_006e9460();
};

u32 T::fn_006e9460()
{
    u32 self = (u32)this;
    *(u32 *)self = 0;
    *(u32 *)(self + 4u) = 0;
    return self;
}
