#include "match.h"

struct T {
    u32 fn_00453c50();
    u32 fn_0054a110();
};

u32 T::fn_00453c50()
{
    u32 self = (u32)this;
    ((T *)(self + 0x14u))->fn_0054a110();
    return self;
}
