#include "match.h"

extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
struct T {
    u32 fn_005c68b0();
    u32 fn_0068d1b0();
};

u32 T::fn_005c68b0()
{
    u32 self = (u32)this;
    u32 list;
    u32 current;
    u32 target;
    u32 item;
    list = *(u32 *)(self + 0x34c8);
    if (!list) {
        return 0;
    }
    current = (u32)(s32)(s16)*(u16 *)g_00b77c7a;
    current = *(u32 *)((u32)g_00b74c26 + current * 0x300u);
    if (!current) {
        return 0;
    }
    target = *(u32 *)(current + 0x39);
    if (!target) {
        return 0;
    }
    *(u32 *)(list + 0xa) = *(u32 *)(list + 2);
    item = ((T *)*(u32 *)(self + 0x34c8))->fn_0068d1b0();
    while (item) {
        if (*(u32 *)(item + 0xc) == target && *(u32 *)(item + 8)) {
            return item;
        }
        item = ((T *)*(u32 *)(self + 0x34c8))->fn_0068d1b0();
    }
    return 0;
}
