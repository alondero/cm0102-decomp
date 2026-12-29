#include "game.h"

double PlayerSearch2::get_average_rating()
{
    s8 index = this->form_index;
    s8 count = this->form_count;
    s16 total = 0;
    for (s8 i = 0; i < count; i++) { total += *(u8 *)(index * 41 + (s32)this + 27); index++; if (index == 10) index = 0; }
    if (count != 0) return (float)total / (double)count; return 0.0;
}
