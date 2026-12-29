#include "game.h"

char *Scrman::get_page_caption()
{
    Scrman *self = this;
    u32 index = (u32)(s32)self->current_seat;
    u32 pointer = *(u32 *)((u32)self + index * 0x300u + 0x7e2u);
    if (pointer == 0) {
        return empty_text;
    }
    return (char *)(pointer + 0x1fcu);
}
