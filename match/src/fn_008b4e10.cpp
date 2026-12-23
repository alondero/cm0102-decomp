#include "match.h"

struct T {
    u32 fn_008b4e10();
    u32 fn_008bba10();
};

u32 T::fn_008b4e10()
{
    u32 self = (u32)this;
    ((T *)(self + 0x18u))->fn_008bba10();
    *(u8 *)(self + 0x2eu) = 0;
    *(u16 *)(self + 0x16u) = 0;
    *(u32 *)(self + 0x29u) = 0x200cbu;
    *(u8 *)(self + 0x2du) = 1;
    *(u32 *)(self + 0x97u) = 0;
    *(u32 *)(self + 0x93u) = 1;
    return self;
}
