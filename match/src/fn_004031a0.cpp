#include "match.h"

extern "C" u8 g_00ad9c58[];
u32 fn_005e42b0(u32);
struct T {
    u32 fn_004031a0();
};

u32 T::fn_004031a0()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)(self + 0xba6u);
    if (value) {
        fn_005e42b0(value);
        *(u32 *)(self + 0xba6u) = 0;
    }
    value = *(u32 *)(self + 0x200u);
    if (value) {
        fn_005e42b0(value);
        *(u32 *)(self + 0x200u) = 0;
    }
    value = *(u32 *)g_00ad9c58;
    if (self + 0xb7au == value) {
        *(u32 *)g_00ad9c58 = 0;
    }
    return value;
}
