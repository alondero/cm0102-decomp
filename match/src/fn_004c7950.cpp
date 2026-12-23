#include "match.h"

extern "C" u8 g_00ae2d0c[];
struct T {
    void fn_004c7950(u32, u32);
    u32 fn_004c79a0(u32);
    u32 fn_0085e960(u32, u32);
};

void T::fn_004c7950(u32 record, u32 argument)
{
    u32 self = (u32)this;
    u32 slot;
    u32 index;
    u32 table;
    u32 entries;
    slot = ((T *)self)->fn_004c79a0(1);
    if ((s32)slot < 0) {
        slot;
        return;
    }
    index = *(u32 *)record;
    table = *(u32 *)g_00ae2d0c;
    *(u32 *)(table + index * 79u) = slot;
    index = *(u32 *)record;
    entries = *(u32 *)self;
    *(u32 *)(entries + slot * 80u) = index;
    entries = *(u32 *)self;
    ((T *)(entries + slot * 80u))->fn_0085e960(record, argument);
}
