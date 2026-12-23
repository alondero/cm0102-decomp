#include "match.h"

struct T {
    u32 fn_007fff20(s16);
};

u32 T::fn_007fff20(s16 arg)
{
    u32 self = (u32)this;
    s16 i;
    s16 value;
    u32 address;
    for (i = 0; (s32)i < 16; ++i) {
        value = *(s16 *)(self + i * 2u + 0x380au);
        if (value > 0) {
            address = self + i * 0x300u;
            if (*(u16 *)(address + 0x7d4u) == (u16)arg && *(u32 *)(address + 0x7f2u) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
