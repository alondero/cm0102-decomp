#include "match.h"

struct T {
    u8 fn_00700340();
};

u8 T::fn_00700340()
{
    u32 self = (u32)this;
    return *(u8 *)(self + 0x8ea9u);
}
