#include "match.h"

struct T {
    u32 fn_00450c60();
    u32 fn_0054a110();
};

u32 T::fn_00450c60()
{
    u32 self = (u32)this;
    ((T *)(self + 0x11u))->fn_0054a110();
    return self;
}
