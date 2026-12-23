#include "match.h"

struct T {
    u8 fn_00700330();
};

u8 T::fn_00700330()
{
    u32 self = (u32)this;
    return *(u8 *)(self + 0x8ea8u);
}
