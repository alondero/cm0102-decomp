#include "match.h"

struct T {
    u8 fn_00700320();
};

u8 T::fn_00700320()
{
    u32 self = (u32)this;
    return *(u8 *)(self + 0x8ea7u);
}
