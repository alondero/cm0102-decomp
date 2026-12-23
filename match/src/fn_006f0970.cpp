#include "match.h"

struct T {
    u32 fn_006f0970();
};

u32 T::fn_006f0970()
{
    u32 self = (u32)this;
    u32 object;
    object = *(u32 *)(self + 0x19e);
    *(u32 *)(object + 0x4786) = 0;
    object = *(u32 *)(self + 0x19e);
    *(u8 *)(object + 0x8eae) = 0xff;
    object = *(u32 *)(self + 0x19e);
    *(u32 *)(object + 0xf582) = 0;
    object = *(u32 *)(self + 0x19e);
    *(u8 *)(object + 0x1a7) = 0;
    *(u16 *)(self + 0x29) = 0;
    *(u16 *)(self + 0x19c) = 0;
    return 0;
}
