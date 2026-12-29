#include "game.h"

void Area::hide_and_restore()
{
    u32 self = (u32)this;
    char *saved_200;
    if (*(u32 *)(self + 0xbe9u) == 0u) {
        return;
    }
    u16 index = *(u16 *)(self + 0xb76u);
    if (!((s16)index == -1 || (s16)index >= *(s16 *)(self + 0xb74u))) {
        do {
            u32 row_slot = self + 0x212u + (u32)(s32)(s16)index * 2u;
            s16 row = *(s16 *)row_slot;
            u32 scaled = (u32)(s32)row * 396u;
            u32 table_base = *(u32 *)(self + 0x208u);
            *(u32 *)(table_base + scaled + 0x188u) = 0u;
            table_base = *(u32 *)(self + 0x208u);
            row = *(s16 *)row_slot;
            u32 nested_offset = (u32)(s32)row * 396u;
            s16 recursive_index = *(s16 *)(table_base + nested_offset + 0x7cu);
            if (recursive_index != -1) {
                u32 child_offset = (u32)(s32)recursive_index * 3057u;
                u32 child_base = *(u32 *)(self + 0x204u);
                ((Area *)(child_base + child_offset))->hide_and_restore();
            }
            index = (u16)(index + 1u);
        } while ((s16)index < *(s16 *)(self + 0xb74u));
    }
    saved_200 = (char *)*(u32 *)(self + 0x200u);
    *(u32 *)(self + 0xbe9u) = 0u;
    if ((u32)saved_200 == 0u) {
        return;
    }
    u32 first = *(u32 *)self;
    u32 second = *(u32 *)(self + 4u);
    draw_saved_image(first, second, saved_200);
    saved_200 = (char *)*(u32 *)(self + 0x200u);
    free_image(saved_200);
    u32 bottom = *(u32 *)(self + 0xcu);
    u32 right = *(u32 *)(self + 8u);
    u32 top = *(u32 *)(self + 4u);
    u32 receiver = *(u32 *)self;
    *(u32 *)(self + 0x200u) = 0u;
    present_screen_area(receiver, top, right, bottom);
}
