#include "match.h"

struct T {
    u32 fn_0062bf60(u32);
    u32 fn_0068d1b0();
};

u32 T::fn_0062bf60(u32 target)
{
    u32 self = (u32)this;
    u32 list;
    u32 item;
    u32 value;
    list = *(u32 *)(self + 0x28);
    if (!list) {
        return 0;
    }
    *(u32 *)(list + 0xa) = *(u32 *)(list + 2);
    item = ((T *)*(u32 *)(self + 0x28))->fn_0068d1b0();
    while (item) {
        value = *(u32 *)item;
        if (value == *(u32 *)target) {
            return item;
        }
        item = ((T *)*(u32 *)(self + 0x28))->fn_0068d1b0();
    }
    return 0;
}
