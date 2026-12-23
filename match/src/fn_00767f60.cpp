#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_00767f60(u8, u16);
};

void T::fn_00767f60(u8 first, u16 second)
{
    u32 self = (u32)this;
    u32 pointer;
    pointer = *(u32 *)self;
    if (pointer != 0) {
        fn_009452ca(pointer);
        *(u32 *)self = 0;
    }
    *(u32 *)(self + 8u) = 0;
    *(u32 *)(self + 4u) = 0;
    *(u8 *)(self + 0xcu) = first;
    *(u16 *)(self + 0xdu) = second;
}
