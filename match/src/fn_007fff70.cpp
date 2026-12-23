#include "match.h"

struct T {
    u32 fn_007fff70();
};

u32 T::fn_007fff70()
{
    u32 self = (u32)this;
    u32 count;
    u32 i;
    s16 value;
    count = 0;
    for (i = 0; i < 16u; ++i) {
        value = *(s16 *)(self + 0x380au + i * 2u);
        if (value <= 0 || *(u32 *)(self + 0x7eeu + i * 0x300u) != 0) {
            ++count;
        }
    }
    return count;
}
