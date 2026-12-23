#include "match.h"

struct T {
    void fn_004cf560(u32);
    u32 fn_0068d1b0();
    u32 fn_0068d1f0(u32);
};

void T::fn_004cf560(u32 target)
{
    u32 self = (u32)this;
    u32 list;
    u32 item;
    list = *(u32 *)(self + 0x38);
    if (!list) {
        0;
        return;
    }
    *(u32 *)(list + 0xa) = *(u32 *)(list + 2);
    item = ((T *)*(u32 *)(self + 0x38))->fn_0068d1b0();
    while (item) {
        if (*(u32 *)item == target) {
            ((T *)*(u32 *)(self + 0x38))->fn_0068d1f0(item);
        }
        item = ((T *)*(u32 *)(self + 0x38))->fn_0068d1b0();
    }
    0;
}
