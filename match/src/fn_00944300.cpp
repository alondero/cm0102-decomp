#include "match.h"

u32 fn_009445d0(u32, u32);
extern "C" u32 fn_009452ca(u32);

u32 fn_00944300(u32 self)
{
    u32 index;
    u32 slot;
    for (index = 0; index < 6; ++index) {
        slot = self + 0x50u + index * 4u;
        fn_009445d0(self, *(u32 *)slot);
        *(u32 *)slot = 0;
        *(u32 *)(slot + 0x18u) = 0;
        *(u32 *)(slot + 0x30u) = 1;
    }
    fn_009452ca(*(u32 *)(self + 0xcu));
    return fn_009452ca(self);
}
