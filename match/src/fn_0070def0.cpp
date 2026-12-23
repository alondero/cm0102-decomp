#include "match.h"

struct T {
    u8 fn_0070def0();
};

u8 T::fn_0070def0()
{
    u32 self = (u32)this;
    u8 kind;
    kind = *(u8 *)(self + 0x27u);
    if (kind == 0 && *(s8 *)(self + 0x103u) < 3) {
        return 1;
    }
    if (kind == 1 && *(s8 *)(self + 0x103u) > 8) {
        return 1;
    }
    return 0;
}
