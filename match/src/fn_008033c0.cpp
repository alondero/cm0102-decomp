#include "game.h"

u16 Scrman::count_all_pages()
{
    u32 self = (u32)this;
    u16 *cursor;
    u16 sum = 0;
    cursor = (u16 *)(self + 0x380au);
    u32 count = 16;
    do {
        sum = (u16)(sum + *cursor);
        cursor++;
        --count;
    } while (count != 0);
    return sum;
}
