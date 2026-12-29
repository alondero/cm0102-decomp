#include "game.h"

u16 Scrman::count_modal_pages()
{
    Scrman *self = this;
    u16 *cursor;
    u32 outer = 16;
    u16 sum = 0;
    cursor = (u16 *)((u32)self + 0x7e6u);
    do {
        u32 inner = 16;
        do {
            sum = (u16)(sum + *cursor);
            cursor += 24;
            --inner;
        } while (inner != 0);
        --outer;
    } while (outer != 0);
    return sum;
}
