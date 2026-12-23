#include "match.h"

struct T {
    u32 fn_004cc9e0(u32, u32);
    u32 fn_0068d1b0();
};

u32 T::fn_004cc9e0(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 list;
    u32 current;
    u32 a;
    u32 b;
    list = *(u32 *)(self + 0x34u);
    if (list == 0) {
        return 0;
    }
    current = *(u32 *)(list + 2u);
    *(u32 *)(list + 10u) = current;
    list = *(u32 *)(self + 0x34u);
    current = ((T *)list)->fn_0068d1b0();
    if (current == 0) {
        return 0;
    }
    b = second;
    a = first;
    do {
        if (*(u32 *)current == a && *(u32 *)(current + 4u) == b) {
            return current;
        }
        list = *(u32 *)(self + 0x34u);
        current = ((T *)list)->fn_0068d1b0();
    } while (current != 0);
    return 0;
}
