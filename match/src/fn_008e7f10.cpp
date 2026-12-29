#include "match.h"

struct T {
    u32 next_item();  // fn_0068d1b0
    u8 get_club_status(u32);  // fn_008e7f10
};

u8 T::get_club_status(u32 key)
{
    u32 self = (u32)this;
    if (key == *(u32 *)(self + 0xcu)) {
        if (*(u8 *)(self + 0x2cu) == 3) {
            *(u8 *)(self + 0x10u) = 4;
        }
        return *(u8 *)(self + 0x10u);
    }
    u32 list = *(u32 *)(self + 4u);
    if (list) {
        u32 value = *(u32 *)(list + 2u);
        *(u32 *)(list + 0xau) = value;
        do {
            list = *(u32 *)(self + 4u);
            u32 item = ((T *)list)->next_item();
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
