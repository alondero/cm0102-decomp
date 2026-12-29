#include "game.h"

void Area::hide_and_restore()
{
    Area *self = this;
    char *saved_200;
    if (self->field_be9 == 0u) {
        return;
    }
    u16 index = self->first_row;
    if (!((s16)index == -1 || (s16)index >= self->row_count)) {
        do {
            u32 row_slot = (s32)self->row_order + (u32)(s32)(s16)index * 2u;
            s16 row = *(s16 *)row_slot;
            u32 scaled = (u32)(s32)row * 396u;
            u32 table_base = self->rows;
            *(u32 *)(table_base + scaled + 0x188u) = 0u;
            table_base = self->rows;
            row = *(s16 *)row_slot;
            u32 nested_offset = (u32)(s32)row * 396u;
            s16 recursive_index = *(s16 *)(table_base + nested_offset + 0x7cu);
            if (recursive_index != -1) {
                u32 child_offset = (u32)(s32)recursive_index * 3057u;
                u32 child_base = self->field_204;
                ((Area *)(child_base + child_offset))->hide_and_restore();
            }
            index = (u16)(index + 1u);
        } while ((s16)index < self->row_count);
    }
    saved_200 = self->saved_image;
    self->field_be9 = 0u;
    if (saved_200 == 0u) {
        return;
    }
    u32 first = self->field_0;
    u32 second = self->top;
    draw_saved_image(first, second, saved_200);
    saved_200 = self->saved_image;
    free_image(saved_200);
    u32 bottom = self->field_c;
    u32 right = self->field_8;
    u32 top = self->top;
    u32 receiver = self->field_0;
    self->saved_image = 0u;
    present_screen_area(receiver, top, right, bottom);
}
