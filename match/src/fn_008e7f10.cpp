#include "match.h"

struct T {
    u32 fn_0068d1b0();
    u8 fn_008e7f10(u32);
};

u8 T::fn_008e7f10(u32 key)
{
    u32 self = (u32)this;
    u32 list;
    u32 item;
    u32 value;
    if (key == *(u32 *)(self + 0xcu)) {
        if (*(u8 *)(self + 0x2cu) == 3) {
            *(u8 *)(self + 0x10u) = 4;
        }
        return *(u8 *)(self + 0x10u);
    }
    list = *(u32 *)(self + 4u);
    if (list) {
        value = *(u32 *)(list + 2u);
        *(u32 *)(list + 0xau) = value;
        do {
            list = *(u32 *)(self + 4u);
            item = ((T *)list)->fn_0068d1b0();
            if (!item) {
                return 4;
            }
            if (*(u32 *)item == key) {
                return *(u8 *)(item + 4u);
            }
        } while (1);
    }
    return 4;
}
