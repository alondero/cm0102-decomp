#include "match.h"

struct T {
    u32 fn_004032e0();
};

u32 T::fn_004032e0()
{
    u32 self = (u32)this;
    u32 flag;
    u32 index;
    u32 value;
    u32 base;
    flag = *(u32 *)(self + 0xbedu);
    if (flag == 0) {
        return 0;
    }
    index = (u32)(s32)*(s16 *)(self + 0xb76u);
    value = (u32)(s32)*(s16 *)(self + index * 2u + 0x212u);
    base = *(u32 *)(self + 0x208u);
    return *(u32 *)(base + value * 396u + 0x24u);
}
