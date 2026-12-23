#include "match.h"

struct T {
    void fn_005567d0(u32);
    u32 fn_0068d1b0();
    u32 fn_0068d1f0(u8 *);
};

void T::fn_005567d0(u32 key)
{
    u32 self = (u32)this;
    u32 list;
    u32 index;
    u32 base;
    u32 p;
    u32 row;
    u32 value;
    list = self + 0x1c;
    index = *(u32 *)key;
    base = *(u32 *)(self + 0x14);
    p = *(u32 *)(list + 2);
    row = base + index * 29;
    *(u32 *)(list + 10) = p;
    p = ((T *)list)->fn_0068d1b0();
    while (p) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            p;
            return;
        }
        value = *(u32 *)p;
        if (value == *(u32 *)key) {
            ((T *)(u8 *)list)->fn_0068d1f0((u8 *)p);
            *(u8 *)(row + 0x1c) = (u8)(*(u8 *)(row + 0x1c) - 1);
        }
        p = ((T *)list)->fn_0068d1b0();
    }
    0;
}
