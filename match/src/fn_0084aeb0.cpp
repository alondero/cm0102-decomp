#include "match.h"

struct T {
    void fn_0084aeb0(u32, u32);
};

void T::fn_0084aeb0(u32 source, u32 target)
{
    u32 self = (u32)this;
    u32 base;
    u32 index;
    u32 entry;
    u8 flag;
    u32 result;
    u32 offset;
    u32 i;
    u32 item;
    u32 id;
    u32 desired;
    base = *(u32 *)(self + 0xdcu);
    index = *(u32 *)source;
    entry = base + index * 9u;
    flag = *(u8 *)(entry + 4u);
    result = index & 0xffffff00u | flag;
    if (flag == 1) {
        offset = 0;
        for (i = 0; i < 40u; ++i) {
            item = *(u32 *)entry + offset;
            id = *(u32 *)(item + 0x0fu);
            desired = *(u32 *)target;
            if (id == desired) {
                *(u32 *)(item + 0x17u) = 0xffffffffu;
            }
            result = item;
            offset += 0x25u;
        }
    }
    result;
}
