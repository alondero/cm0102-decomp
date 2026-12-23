#include "match.h"

struct T {
    u32 fn_0068d1b0();
    u32 fn_008c1870(u32);
};

u32 T::fn_008c1870(u32 target)
{
    u32 self = (u32)this;
    u32 list;
    u32 first;
    u32 entry;
    u32 desired;
    u32 current;
    list = self + 0x92cu;
    first = *(u32 *)(self + 0x92eu);
    *(u32 *)(list + 0xau) = first;
    entry = ((T *)list)->fn_0068d1b0();
    while (entry) {
        desired = *(u32 *)target;
        current = *(u32 *)entry;
        if (desired == current) {
            return 1;
        }
        entry = ((T *)list)->fn_0068d1b0();
    }
    return 0;
}
