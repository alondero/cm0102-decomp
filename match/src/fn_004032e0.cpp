#include "game.h"

u32 Area::get_first_visible_line()
{
    Area *self = this;
    u32 flag = self->field_bed;
    if (flag == 0) {
        return 0;
    }
    u32 index = (u32)(s32)self->first_row;
    u32 value = (u32)(s32)self->row_order[index];
    u32 base = self->rows;
    return *(u32 *)(base + value * 396u + 0x24u);
}
