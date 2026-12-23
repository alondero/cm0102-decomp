#include "match.h"

extern "C" u8 g_00ae23bc[];
u32 fn_0053dba0(u32, u32, u32, u32);
struct T {
    u32 fn_007ae780(u32);
};

u32 T::fn_007ae780(u32 person)
{
    u32 self = (u32)this;
    u32 output;
    u32 index;
    u32 base;
    if (person == 0) {
        index = *(u32 *)self;
        base = *(u32 *)g_00ae23bc;
        fn_0053dba0(base + index * 0x6e, self + 0x70, 0xc9, 1);
        return 1;
    }
    fn_0053dba0(person, self + 0x70, 0xc9, 1);
    return 1;
}
