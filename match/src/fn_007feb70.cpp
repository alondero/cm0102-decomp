#include "game.h"

u32 Scrman::count_idle_pages()
{
    s32 *flags;
    s32 seat = this->current_seat;
    s32 count = 0;
    s16 depth = this->page_depths[seat];
    if (depth > 0) {
        count = 0;
        flags = (s32 *)(seat * 768 + (s32)this + 2034);
        s32 left = depth;
        do {
            if (flags[-1] == 0 && *flags == 0) {
                count++;
            }
            flags += 12;
            left--;
        } while (left != 0);
    }
    return count;
}
