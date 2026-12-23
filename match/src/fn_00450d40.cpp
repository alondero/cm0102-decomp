#include "match.h"

struct T {
    u32 fn_00450d40();
    u32 fn_0054a110();
};

u32 T::fn_00450d40()
{
    u32 self = (u32)this;
    ((T *)(self + 0x10u))->fn_0054a110();
    return self;
}
