#include "game.h"

void Scrman::get_seat_people(s32 out_people, s32 out_count, s16 seat)
{
    *(s16 *)out_count = this->page_depths[seat];
    for (s16 i = 0; i < *(s16 *)out_count; i++) {
        ((s32 *)out_people)[i] = *(s32 *)(i * 48 + seat * 768 + (s32)this + 2006);
    }
}
