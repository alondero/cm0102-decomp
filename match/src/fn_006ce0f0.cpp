#include "game.h"

void MatchEng::clear_set_piece_keeper(u32 selector)
{
    MatchEng *self = this;
    if ((u8)selector == 0) {
        self->field_f59e = 0;
    } else {
        self->field_f5a2 = 0;
    }
    0;
}
