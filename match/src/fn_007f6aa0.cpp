#include "match.h"

extern "C" u32 fn_00944c94(u32);
extern "C" u32 fn_009452ca(u32);
extern "C" void __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_007ae4f0();
struct T {
    u32 fn_007f6aa0();
};

u32 T::fn_007f6aa0()
{
    u32 self = (u32)this;
    u32 value;
    u32 count;
    value = *(u32 *)self;
    if (value) {
        count = *(u32 *)(value - 4u);
        fn_009462bb(value, 0x2b0u, count, (u32)fn_007ae4f0);
        fn_00944c94(value - 4u);
        *(u32 *)self = 0;
    }
    value = *(u32 *)(self + 0x5cu);
    if (value) {
        value = fn_009452ca(value);
        *(u32 *)(self + 0x5cu) = 0;
    }
    return value;
}
