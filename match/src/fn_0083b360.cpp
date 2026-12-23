#include "match.h"

struct T {
    u32 fn_0054a110();
    u32 fn_0083b360();
};

u32 T::fn_0083b360()
{
    u32 self = (u32)this;
    ((T *)(self + 0x1au))->fn_0054a110();
    return self;
}
