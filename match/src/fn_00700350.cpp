#include "match.h"

struct T {
    void fn_00700350(u8);
};

void T::fn_00700350(u8 value)
{
    u32 self = (u32)this;
    *(u8 *)(self + 0x8ea9u) = value;
}
