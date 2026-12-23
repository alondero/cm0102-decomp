#include "match.h"

struct T {
    u32 fn_0054a110();
    u32 fn_005c22c0();
};

u32 T::fn_005c22c0()
{
    u32 self = (u32)this;
    ((T *)(self + 4u))->fn_0054a110();
    return self;
}
