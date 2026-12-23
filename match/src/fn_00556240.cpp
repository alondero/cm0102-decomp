#include "match.h"

struct T {
    void fn_00556240(u32);
};
struct V4_0 { virtual void v0(); virtual void call(u32); };

void T::fn_00556240(u32 arg)
{
    u32 self = (u32)this;
    s16 offset;
    u32 table;
    u32 object;
    u32 vtable;
    for (offset = 0; offset < 0xacu; offset += 4u) {
        table = *(u32 *)self;
        object = *(u32 *)(table + offset);
        if (object != 0) {
            vtable = *(u32 *)object;
            ((V4_0 *)object)->call(arg);
        }
    }
}
