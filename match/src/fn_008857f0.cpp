#include "match.h"

struct T {
    u32 fn_008857f0();
};

u32 T::fn_008857f0()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u8 *)(self + 0x4eu);
    return value & 8u;
}
