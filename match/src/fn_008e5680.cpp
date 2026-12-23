#include "match.h"

struct T {
    u32 fn_0054a110();
    u32 fn_008e5680();
};

u32 T::fn_008e5680()
{
    u32 self = (u32)this;
    ((T *)(self + 0x12u))->fn_0054a110();
    *(u32 *)self = 0;
    *(u32 *)(self + 4u) = 0;
    return self;
}
