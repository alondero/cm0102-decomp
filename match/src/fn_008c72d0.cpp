#include "match.h"

struct T {
    u32 fn_0068d1b0();
    u32 fn_008c72d0(u32, u32);
};

u32 T::fn_008c72d0(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 list;
    u32 p;
    u32 a;
    u32 b;
    list = *(u32 *)(self + 0x946);
    if (!list) {
        return 0;
    }
    p = *(u32 *)(list + 2);
    *(u32 *)(list + 10) = p;
    list = *(u32 *)(self + 0x946);
    p = ((T *)list)->fn_0068d1b0();
    while (p) {
        a = *(u32 *)first;
        b = *(u32 *)p;
        if (a == b) {
            a = *(u32 *)second;
            b = *(u32 *)(p + 4);
            if (a == b) {
                return p;
            }
        }
        list = *(u32 *)(self + 0x946);
        p = ((T *)list)->fn_0068d1b0();
    }
    return 0;
}
