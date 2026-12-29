#include "game.h"

void MatchEng::clear_set_piece_keeper(u32 selector)
{
    u32 self = (u32)this;
    if ((u8)selector == 0) {
        *(u32 *)(self + 0xf59e) = 0;
    } else {
        *(u32 *)(self + 0xf5a2) = 0;
    }
    0;
}
