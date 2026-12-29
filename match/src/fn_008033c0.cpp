#include "game.h"

u16 Scrman::count_all_pages()
{
    Scrman *self = this;
    u16 *cursor;
    u16 sum = 0;
    cursor = (u16 *)self->page_depths;
    u32 count = 16;
    do {
        sum = (u16)(sum + *cursor);
        cursor++;
        --count;
    } while (count != 0);
    return sum;
}
