#include "match.h"

struct T {
    void fn_006ce0f0(u32);
};

void T::fn_006ce0f0(u32 selector)
{
    u32 self = (u32)this;
    if ((u8)selector == 0) {
        *(u32 *)(self + 0xf59e) = 0;
    } else {
        *(u32 *)(self + 0xf5a2) = 0;
    }
    0;
}
